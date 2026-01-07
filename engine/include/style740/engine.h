#pragma once
#include <string>
#include <functional>

namespace style740 {

enum class Target {
    PSR_550,
    PSR_740,
    PSR_800
};

struct Options {
    bool revoToGM = true;
    bool bassFix = true;
    bool megaToNormal = true;
    bool cleanMidi = true;
    Target target = Target::PSR_740;
};

using LogFn = std::function<void(const std::string&)>;

bool convertFile(
    const std::string& input,
    const std::string& outputDir,
    const Options& opt,
    LogFn log
);

}

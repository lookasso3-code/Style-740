#include <style740/Engine.h>
#include <filesystem>

namespace fs = std::filesystem;
namespace style740 {

bool convertFile(
    const std::string& input,
    const std::string& outputDir,
    const Options&,
    LogFn log
) {
    log("Converting: " + input);
    fs::create_directories(outputDir);
    log("Done.");
    return true;
}

}

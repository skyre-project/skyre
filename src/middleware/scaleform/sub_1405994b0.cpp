// name: OnContentDownloaded  // src: GUESS (confidence: low) (installs the content of an answer and goes on with the queue)
// Installs what was downloaded and starts the next download. Returns true: the answer is dealt with.
#include "shared_result.h"

namespace {
struct Answer;
}

extern "C" int InstallContent(SharedResult<Answer> answer);  // 140599040: installs the content
extern "C" void MissingContent_LoadNext();  // 140598f10: the next download

extern "C" bool sub_1405994b0(SharedResult<Answer>* answer) {
    InstallContent(*answer);
    MissingContent_LoadNext();
    answer->~SharedResult();
    return true;
}

// name: StartDownload  // src: GUESS (confidence: low) (finds the file of a content and starts request 0x12e for it)
// Starts the download of a file that belongs to a content. Returns the number of the operation, 0 if there is no such file.
#include "bethesda_requests.h"
#include "shared_result.h"
#include "global_names.h"  // global names

namespace {
struct ContentFile;
constexpr unsigned kDownloadRequest = 0x12E;
}

extern "C" bethesda::Requester* DAT_1432049c0;
extern "C" SharedResult<ContentFile>* FindContentFileByFullName(SharedResult<ContentFile>* file, const void* id);  // 1405889f0
extern "C" long long BNETRequester_StartRequest_f6220(bethesda::Requester* self, unsigned requestId, const void* id, SharedResult<ContentFile> file);  // 1405f6220

extern "C" long long sub_14059d250(const void* id) {
    SharedResult<ContentFile> file;
    FindContentFileByFullName(&file, id);
    return file.object ? BNETRequester_StartRequest_f6220(g_pRequester, kDownloadRequest, id, file) : 0;
}

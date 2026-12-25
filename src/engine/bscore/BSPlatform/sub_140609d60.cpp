// name: BSPlatform::ListAndDeleteFile  // src: GUESS (confidence: low) (lists the loose files of a path, then deletes that path; returns the listing's status)
// Lists the files found under `path` into `names`, then removes the file at `path`. Returns the status of the listing;
// a status outside 1 to 6 becomes 0.
#include "types/Struct_14060a920.h"

struct FileNameList;  // filled by the listing, not read here

extern "C" unsigned int BSResource_EnumerateLooseFileNames(const void* path, long long extensions, void* names);  // 140647fd0: BSResource::EnumerateLooseFileNames
extern "C" unsigned int BSResource_DeleteFile(const void* path);  // 140ec0250: BSResource::DeleteFile

extern "C" unsigned sub_140609d60(void* /*platform*/, Struct_14060a920* path, long long extensions, FileNameList* names) {
    const unsigned kLastStatus = 6;
    unsigned status = BSResource_EnumerateLooseFileNames(path, extensions, names);
    BSResource_DeleteFile(path);
    return status <= kLastStatus ? status : 0;
}

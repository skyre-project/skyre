// name: MapFileStatusToResult  // src: GUESS (confidence: low) (forwards self and path to one call, then maps the returned status to codes 7, 9 or 0)
#include "types/InstalledContent.h"
extern "C" int RegisterDataFileByPath(void* self, const char* path);  // 14060a920

extern "C" long long sub_140609510(InstalledContent* self /* src: GUESS (low) */, const char* path /* src: GUESS (medium) */) {
    int status = RegisterDataFileByPath(self, path);  // retail forwards rcx/rdx  // src: GUESS (low)
    if (status > 0) {
        if (status <= 2 || status == 4)
            return 7;
        if (((status - 5) & 0xFFFFFFFD) == 0)
            return 9;
    }
    return 0;
}

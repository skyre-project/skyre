// name: BSPlatform::FindMappedValue  // src: GUESS (confidence: low) (copies src into a 0x40-byte temp key, looks it up in self, assigns on hit, releases src and dst)
// Builds a 0x40-byte temp via sub_140584b00, looks up sub_140a6ff20(self, temp); if non-null applies sub_14058ef50, then releases src and tail-calls sub_14125ad10(dst).
#include "types/Struct_140a6caa0.h"
#include "types/Struct_140a6d280.h"
#include <windows.h>
#include <stdint.h>

namespace {
struct Rec {
    char d[0x40];
    ~Rec() {}
};
}

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void* BSPlatform_FindEntryByNameAndKey(void* self, void* p);  // 140a6ff20

extern "C" void sub_140a6db30(Struct_140a6caa0* self /* src: GUESS (low) */, char* src /* src: GUESS (low) */, char* dst /* src: GUESS (low) */) {
    Rec tmp;  // src: GUESS (medium) stack storage for the temp copy
    Rec* temp = (Rec*)BSPlatform_ContentId_ContentId_Copy(&tmp, src);  // src: GUESS (medium) temp copy of src
    int* found = (int*)BSPlatform_FindEntryByNameAndKey(self, temp);  // src: GUESS (medium) lookup result
    if (found)
        BSPlatform_ContentId_assign(found, dst);
    BSPlatform_ContentId_dtor(src);
    BSPlatform_ContentId_dtor(dst);
}

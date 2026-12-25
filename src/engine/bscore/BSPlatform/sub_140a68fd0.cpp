// name: BSPlatform::LookupRecordValue  // src: GUESS (confidence: low) (two-key lookup in self+0x10 and self+0x28, returns dword at +0x90 or -1)
// Looks up a record via two candidate keys (a1+0x10, a1+0x28); returns its dword at +0x90 or -1, then calls sub_14125ad10 cleanup.
#include "types/Struct_140a68fd0.h"
#include <windows.h>

struct Rec;

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void* FindEntryByNameAndId(void* a, void* b);  // 140a76d00
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" unsigned int sub_140a68fd0(char* self, Rec* rec /* src: GUESS (medium) */) {
    alignas(8) char keyRecA[0x28];  // src: GUESS (medium) 0x28 object {ids; BSString @+8; BSString @+0x18}: sub_14125ac80 / sub_140584b00 write to +0x24 (retail room 0x28)
    char keyRecB[56];  // src: GUESS (medium) second scratch record for the fallback key
    try {
        Struct_140a68fd0* found = (Struct_140a68fd0*)FindEntryByNameAndId(BSPlatform_ContentId_ContentId_Copy(keyRecA, rec), self + 0x10);  // src: GUESS (low)
        if (!found) {
            found = (Struct_140a68fd0*)FindEntryByNameAndId(BSPlatform_ContentId_ContentId_Copy(keyRecB, rec), self + 0x28);  // src: GUESS (low)
            if (!found) {
                BSPlatform_ContentId_dtor(rec);
                return 0xFFFFFFFFu;
            }
        }
        unsigned int value = found->unk90;  // src: GUESS (low) dword at +0x90 of the found record
        BSPlatform_ContentId_dtor(rec);
        return value;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

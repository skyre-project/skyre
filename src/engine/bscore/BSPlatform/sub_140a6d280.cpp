// name: BSPlatform::GetRecordName  // src: GUESS (confidence: low) (copies a record, looks up a name record, returns its string at +0x40 or a default string, then relea)
// Returns the name string for a record via sub_140a6ff20, falling back to the default string; then releases a2.
#include "types/Struct_140a6caa0.h"
#include "types/Struct_140a6d280.h"
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names

struct Rec {
    char d[48];
};

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void* BSPlatform_FindEntryByNameAndKey(void* self, void* rec);  // 140a6ff20
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" char DAT_141b58020[];

extern "C" const char* sub_140a6d280(Struct_140a6caa0* self /* src: GUESS (high) */, Rec* rec /* src: GUESS (medium) */) {
    try {
        Rec recCopy;  // src: GUESS (medium) local copy of the record
        Rec* copyPtr = (Rec*)BSPlatform_ContentId_ContentId_Copy(&recCopy, rec);  // src: GUESS (low)
        Struct_140a6d280* nameRec = (Struct_140a6d280*)BSPlatform_FindEntryByNameAndKey(self, copyPtr);  // src: GUESS (medium)
        const char* name = nullptr;  // src: GUESS (medium)
        if (nameRec) {
            const char* nameStr = (const char*)nameRec->unk40;  // src: GUESS (low)
            name = str_Empty_19;  // default name string
            if (nameStr) name = nameStr;
        }
        BSPlatform_ContentId_dtor(rec);
        return name;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

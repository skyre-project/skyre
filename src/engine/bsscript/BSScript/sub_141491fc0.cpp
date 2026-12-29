// name: BSScript::PropertyCache::TryGetValue  // src: GUESS (confidence: low) (flag-gated lookup by key via sub_1414968b0, copies entry+8 into out, returns out)
// Conditionally loads qword at (sub_1414968b0(a1,*a3))+8 into *a2 based on flags at a1+0x20; returns a2.
#include "types/Struct_141491fc0.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" long long BSScript_ObjectTypeInfo_FindLinkedVariable(void* self, const char* name);  // 1414968b0

extern "C" void* sub_141491fc0(BSScript__ObjectTypeInfo* self /* src: GUESS (medium) */, uint64_t* out /* src: GUESS (medium) */, u64* key /* src: GUESS (low) */, bool requireFull /* src: GUESS (low) */) {
    unsigned flags /* src: GUESS (medium) */ = self->linkedValid & 3;
    *out = 0;
    if (flags == 3 || (!requireFull && flags == 2)) {
        Struct_141491fc0* entry /* src: GUESS (medium) */ = (Struct_141491fc0*)BSScript_ObjectTypeInfo_FindLinkedVariable(self, (const char*)(*key));
        if (entry)
            *out = entry->unk08;
    }
    return out;  // src: GUESS (low)
}

// PathingStreamMasterFileRead: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingStreamMasterFileRead.h
#include "types/Struct_1404e3af0.h"
#include "types/PathingStreamMasterFileRead.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418d9768[];
extern "C" unsigned DAT_1431ed2ec;
extern "C" char DAT_1418dd160[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

// sub_1404c1db0  name: PathingStreamMasterFileRead::`scalar deleting destructor'  // src: FO4_PDB (PathingStreamMasterFileRead::`scalar deleting destructor', vtable sim 0.73)
// sub_1404c1db0: BSPathingStreamRead scalar deleting dtor (sets vptr; if (flags&1) free 0x20 bytes); returns this
PathingStreamMasterFileRead* PathingStreamMasterFileRead::DeletingDtor(char flags /* src: GUESS (medium) */) {
    SKD_FN(1404c1db0);
    (*(void**)this) = BSPathingStreamRead_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_1404e3ab0  name: PathingStreamMasterFileRead::GetType  // src: FO4_PDB (PathingStreamMasterFileRead::GetType, vtable sim 0.87)
// sub_1404e3ab0: lazy-init of dword global 0x1431ed2ec via sub_140ce2240("PathingStreamMasterFileRead", 0); returns it.
unsigned PathingStreamMasterFileRead::GetTypeId() {
    SKD_FN(1404e3ab0);
    unsigned cachedId = PathingStreamMasterFileRead_GetClassType_icrc;  // src: GUESS (low) cached value of the global, 0 until initialised
    if (!cachedId) {
        BSCRC32_GenerateCRC_e2240(&PathingStreamMasterFileRead_GetClassType_icrc, str_PathingStreamMasterFileRead, 0);
        return PathingStreamMasterFileRead_GetClassType_icrc;
    }
    return cachedId;  // src: GUESS (low)
}

// sub_1404e3af0  name: PathingStreamMasterFileRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xa of BSPathingStreamRead; Fallout 4's class has the same number of slots and this function there, and LE's vtable has it too)
// sub_1404e3af0: read one byte from stream cursor at +0x10 into *out; on failure set errno=EINVAL and call invalid_parameter_noinfo.
char PathingStreamMasterFileRead::DoRead(char* out /* src: GUESS (high) */) {
    SKD_FN(1404e3af0);
    Struct_1404e3af0* cursor = this->readCursor;  // src: GUESS (medium)
    if (out) {
        if (cursor) {
            *out = cursor->unk00;
            ++*(long long*)&this->readCursor;
            return 1;
        }
        *out = 0;
    }
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    ++*(long long*)&this->readCursor;
    return 1;
}

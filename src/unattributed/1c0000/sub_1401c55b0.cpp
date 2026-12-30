// name: BSTArray<TESFile *,BSTArrayHeapAllocator>::ForEach<<lambda_cdd531773f32ff55273e9e324ed2d19e> >  // src: FO4_PDB (??$ForEach@V<lambda_cdd531773f32ff55273e9e324ed2d19e>@@@?$BSTArray@PEAVTESFile@@VBSTArrayHeapAllocator@@@@QEBA?AW4ForEachResult@BSContainer@@AEBV<lambda_cdd531773f32ff55273e9e324ed2d19e>@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.2, 4.5 above the next one)
// sub_1401c55b0 (SkyrimSE.exe 1.7.104.0): scan list (count u32 at +0x10, base self[0]); flag byte at *p2[0] set to 1 when any entry passes the filter; return flag == 0
#include "global_names.h"  // global names
struct TESFile;

namespace {
// Struct_1401c55b0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c55b0_obj {
    unsigned char _pad_0[0x58];
    unsigned char fileName[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESFile)
};
static_assert(sizeof(Struct_1401c55b0_obj) == 0x60, "Struct_1401c55b0_obj layout");
}

namespace {
// Struct_1401c55b0_flagPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c55b0_flagPtr {
    void* foundFlag;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c55b0_flagPtr) == 0x8, "Struct_1401c55b0_flagPtr layout");
}

// Opaque_1401c55b0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c55b0_obj;

namespace {
// Struct_1401c55b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c55b0_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401c55b0_self) == 0x18, "Struct_1401c55b0_self layout");
}
extern "C" bool TESFile_IsCompiledFile(TESFile*);  // 1401cc700
extern "C" char TESFile_GetCompileIndex(void*);  // 1401cc6b0
extern "C" bool BSGameDataSystemUtility_IsDLCMasterOrCCFile(const char*);  // 14159a260
extern "C" char sub_140a69260(void*, void*);
extern "C" void* DAT_1421a36f8;
extern "C" int sub_1401c55b0(Struct_1401c55b0_self* self /* src: GUESS (medium) */, Struct_1401c55b0_flagPtr* flagPtr /* src: GUESS (medium) */) {
    if (self->count == 0) return true;
    void** entry = (void**)self->entries;  // src: GUESS (medium) first list element
    void** entryEnd = entry + self->count;  // src: GUESS (medium) one past last element
    if (entry == entryEnd) return true;
    do {
        Opaque_1401c55b0_obj* obj = (Opaque_1401c55b0_obj*)*entry;  // src: GUESS (medium) current list item
        if (obj != 0 && TESFile_IsCompiledFile((TESFile*)obj) != 0 && TESFile_GetCompileIndex(obj) != 0 &&
            BSGameDataSystemUtility_IsDLCMasterOrCCFile((const char*)((Struct_1401c55b0_obj*)obj)->fileName) == 0 && sub_140a69260(g_Main_Init_ptr, ((Struct_1401c55b0_obj*)obj)->fileName) == 0) {
            // item passes the filter: mark the output flag
            *(char*)flagPtr->foundFlag = 1;
        }
    } while (*(char*)flagPtr->foundFlag == 0 && ++entry != entryEnd);
    return *(char*)flagPtr->foundFlag == 0;
}

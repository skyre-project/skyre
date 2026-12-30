// name: BSPointerHandleManagerInterface<Projectile,HandleManager>::GetSmartPointer  // src: FO4_PDB (BSPointerHandleManagerInterface<Projectile,HandleManager>::GetSmartPointer, Diaphora partial match (Local affinity, ratio 0.707), agrees with candidate rank 1)
// sub_1405d03f0 -- handle -> ref-counted object resolve (NiPointer out): handle 0 clears *out; otherwise looks up the global
// handle table (16-byte entries at DAT_1421a4280: flags@0, obj@8), points *out at it (refcounted), validates the entry flag
// bit26/generation/index and clears the handle + *out when stale. Returns *out != null.
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405d03f0_spSmartPointerOut: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405d03f0_spSmartPointerOut {
    unsigned char _pad_0[0x28];
    unsigned int handleRefCount;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1405d03f0_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d03f0_newObj {
    unsigned char _pad_0[0x28];
    int handleRefCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d03f0_newObj) == 0x2C, "Struct_1405d03f0_newObj layout");
}

namespace {
// Struct_1405d03f0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d03f0_entry {
    unsigned int entryFlags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* handleObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d03f0_entry) == 0x10, "Struct_1405d03f0_entry layout");
}
extern "C" char DAT_1421a4280[];
extern "C" bool sub_1405d03f0(unsigned* aHandle /* name src: FO4_PDB */, char** spSmartPointerOut /* name src: FO4_PDB */) {
    unsigned handleValue = *aHandle;  // src: GUESS (medium)
    if (handleValue == 0) {
        char* obj = *spSmartPointerOut;  // src: GUESS (medium)
        if (!obj) goto end;
        *spSmartPointerOut = 0;
        RelRef(obj);
    } else {
        unsigned index = handleValue & 0xfffff;  // src: GUESS (high)
        Struct_1405d03f0_entry* entry = &((Struct_1405d03f0_entry*)BSPointerHandleManager_5_HandleEntries)[(unsigned long long)index];  // src: GUESS (high)
        char* oldObj = *spSmartPointerOut;  // src: GUESS (medium)
        Struct_1405d03f0_newObj* newObj = (Struct_1405d03f0_newObj*)entry->handleObject;  // src: GUESS (medium)
        newObj = (Struct_1405d03f0_newObj*)(newObj ? (char*)newObj - 0x20 : 0);
        if (oldObj != (char*)newObj) {
            if (newObj) _InterlockedIncrement((long*)&newObj->handleRefCount);
            *spSmartPointerOut = (char*)newObj;
            RelRef(oldObj);
        }
        unsigned entryFlags = entry->entryFlags;  // src: GUESS (medium)
        if (((entryFlags >> 0x1a) & 1) && (entryFlags & 0x3f00000) == (handleValue & 0x3f00000) && (((Struct_1405d03f0_spSmartPointerOut*)(*spSmartPointerOut))->handleRefCount >> 0xb) == index) goto end;
        *aHandle = 0;
        char* obj = *spSmartPointerOut;  // src: GUESS (medium)
        if (!obj) goto end;
        *spSmartPointerOut = 0;
        RelRef(obj);
    }
end:
    return *spSmartPointerOut != 0;
}

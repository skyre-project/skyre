// name: TESForm::ReleaseOwnedBuffers  // src: GUESS (confidence: low) (frees self+0x8 via MemoryManager, then destroys and frees optional self+0x10 object; looks like tear)
// sub_1402b7850: once-guarded init of a[+8] via mm singleton, then release/free of a[+0x10] if non-null.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_1402b7850_optObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b7850_optObj;

// Opaque_1402b7850_ownedBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b7850_ownedBlock;

namespace {
// Struct_1402b7850_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402b7850_self {
    unsigned char _pad_0[0x8];
    void* ownedBlock;                        // 08  src: GUESS (low)
    void* optObj;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402b7850_self) == 0x18, "Struct_1402b7850_self layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct Buf24;
extern "C" void BGSTerrainVisibilityData_dtor(void* pp);  // 14051cf40
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1402b7850(Struct_1402b7850_self* self /* src: GUESS (medium) */) {
    Opaque_1402b7850_ownedBlock* ownedBlock = (Opaque_1402b7850_ownedBlock*)self->ownedBlock;  // src: GUESS (medium) // block owned by self, released below
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::Deallocate(mm, ownedBlock, false)
    MemoryManager_Instance_cbuffer.Deallocate(ownedBlock, false);
    Opaque_1402b7850_optObj* optObj = (Opaque_1402b7850_optObj*)self->optObj;  // src: GUESS (low) // optional sub-object at +0x10
    if (optObj) {
        BGSTerrainVisibilityData_dtor(optObj);
        operator_delete_sized(optObj, 8);
    }
}

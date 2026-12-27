// IMovementAvoidanceManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementAvoidanceManager.h
#include "types/IMovementAvoidanceManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407934c0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407934c0_self_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407934c0_self_2) == 0x10, "Struct_1407934c0_self_2 layout");
}

namespace {
// Struct_1407934c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407934c0_self {
    void* unk00;                        // 00
    unsigned char unk08[0x1];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk09[0x3];           // 09  src: SHAPE (embedded object: address only)
    unsigned char _pad_C[0xC];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407934c0_self) == 0x20, "Struct_1407934c0_self layout");
}
extern "C" char DAT_14192e660[];
extern "C" char DAT_14192e690[];
extern "C" void* DAT_14324f0a8;
extern "C" void* DAT_143230a08;
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
#define EHCALL(x) try { x; } catch (...) { throw; }
namespace {
struct Guard {
  char* p;
  __forceinline Guard(char* q) : p(q) {}
  __forceinline ~Guard() {}
};
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140794a50  name: IMovementAvoidanceManager::`scalar deleting destructor'  // src: LE_MAP (??_GIMovementAvoidanceManager@@UAEPAXI@Z, matched by vtable slot 0x0 of IMovementAvoidanceManager)
// sub_140794a50: IMovementAvoidanceManager ctor/deleting-dtor stub; sets vptr, clears global, optionally frees (size 8).
IMovementAvoidanceManager* IMovementAvoidanceManager::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140794a50);
    *((void**)this) = IMovementAvoidanceManager_vftable;
    IMovementAvoidanceManager_pInstance = 0;
    // bit 0 of the flag selects the deleting-dtor path that frees the 8-byte object
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

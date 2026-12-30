// IMovementSetSprinting: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementSetSprinting.h
#include "types/IMovementSetSprinting.h"
#include "global_names.h"  // global names
extern "C" char DAT_141930b28[];
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14324f0d0;
extern "C" char DAT_14324f0c8[];
extern "C" void dtor_14179da70(void);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(int* guard);
extern "C" void crt_Init_thread_header(int* guard);

// sub_1407a63f0  name: IMovementSetSprinting::`scalar deleting destructor'  // src: LE_MAP (??_GIMovementSetSprinting@@UAEPAXI@Z, matched by vtable slot 0x0 of IMovementSetSprinting)
// IMovementSetSprinting ctor: set vptr, call base ctor, optional sized delete when (flags & 1).
IMovementSetSprinting* IMovementSetSprinting::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a63f0);
    *((void**)this) = IMovementSetSprinting_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    // bit 0 requests the sized delete path (flags & 1)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14079ad20  name: IMovementSetSprinting::QClassType  // src: LE_MAP (?QClassType@IMovementSetSprinting@@SAABVBSFixedString@@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// Magic-static accessor: BSFixedString "IMovementSetSprinting" at 0x14324f0c8, TLS-guarded once-init, registers atexit dtor.
// static
void* IMovementSetSprinting::QClassType() {
    SKD_FN(14079ad20);
    // Fast path: guard already initialised for this thread.
    if (IMovementSetSprinting_QClassType_guard <= _Init_thread_epoch)
        return IMovementSetSprinting_QClassType_static_data;
    crt_Init_thread_header(&IMovementSetSprinting_QClassType_guard);
    // Another thread finished the init while we waited on the guard.
    if (IMovementSetSprinting_QClassType_guard != -1)
        return IMovementSetSprinting_QClassType_static_data;
    try {
        BSFixedString_ctor_b0f90(IMovementSetSprinting_QClassType_static_data, "IMovementSetSprinting");
        crt_atexit(dtor_14179da70);
        crt_Init_thread_footer(&IMovementSetSprinting_QClassType_guard);
    } catch (...) {
        throw;
    }
    return IMovementSetSprinting_QClassType_static_data;
}

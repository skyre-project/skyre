// NullMovementState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NullMovementState.h
#include <intrin.h>
#include "types/NullMovementState.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411d6fd0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d6fd0_tlsData {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1411d6fd0_tlsData) == 0x2A10, "Struct_1411d6fd0_tlsData layout");
}
extern "C" char DAT_1420d3f70[];
extern "C" int DAT_1433509bc;
extern "C" unsigned int DAT_14369a278;
extern "C" void IMovementParameters_dtor(void);  // 1417b6120
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14191e460[];

// sub_1411d6fd0  name: NullMovementState::DoGetDefaultMovementParameters  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xf of IMovementState; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
void*** NullMovementState::DoGetDefaultMovementParameters_1411d6fd0() {
    SKD_FN(1411d6fd0);
    // Per-thread data block from the TLS slot index
    Struct_1411d6fd0_tlsData* tlsData = (Struct_1411d6fd0_tlsData*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
    if (NullMovementState_DoGetDefaultMovementParameters_guard <= tlsData->initThreadEpoch)
        return (void***)g_MovementParameters;
    // Slow path: lock the init guard, then run the one-time initializer
    crt_Init_thread_header(&NullMovementState_DoGetDefaultMovementParameters_guard);
    if (NullMovementState_DoGetDefaultMovementParameters_guard != -1)
        return (void***)g_MovementParameters;
    crt_atexit(IMovementParameters_dtor);
    crt_Init_thread_footer(&NullMovementState_DoGetDefaultMovementParameters_guard);
    return (void***)g_MovementParameters;
}

// sub_141216d20  name: NullMovementState::`scalar deleting destructor'  // src: FO4_PDB (NullMovementState::`scalar deleting destructor', vtinherit sim 0.65)
// sub_141216d20: IMovementInterface scalar deleting dtor (set vptr; if (flags&1) free(this, 8)); returns this
NullMovementState* NullMovementState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141216d20);
    *(void**)this = IMovementInterface_vftable;  // install IMovementInterface vtable
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);  // deleting-dtor: free 8-byte object
    return this;  // src: GUESS (low)
}

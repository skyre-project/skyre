// MovementMessageMovementTypeChange: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessageMovementTypeChange.h
#include "types/MovementMessageMovementTypeChange.h"
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names
struct MovementMessage;
extern "C" void* MovementTypeData_ctor(void* self, void* src);  // 1407a74f0
struct BSStringPool__Entry;
extern "C" char DAT_1419310a0[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void MovementMessage_dtor(MovementMessage* a);  // 141236d50
extern "C" long long sub_141237aa0(void* p, void* q);
extern "C" long long sub_141237b70(void* p, void* a2);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1407a73f0_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a73f0_threadData {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1407a73f0_threadData) == 0x2A10, "Struct_1407a73f0_threadData layout");
}
extern "C" int DAT_14324fe08;
extern "C" int DAT_14324fe0c;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1419310d0[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);

// sub_1407a7340  name: MovementMessageMovementTypeChange::MovementMessageMovementTypeChange  // src: GUESS (confidence: high) (sets vptr at offset 0, zeroes +8, constructs two subobjects at +0x10 and +0x50; constructor shape)
// MovementMessageMovementTypeChange ctor: sets vptr, zeroes +8, constructs two subobjects at +0x10 and +0x50.
MovementMessageMovementTypeChange* MovementMessageMovementTypeChange::Construct(void* firstArg /* src: GUESS (low) */, void* secondArg /* src: GUESS (low) */) {
    SKD_FN(1407a7340);
    try {
        this->_refCount = 0;
        *(void**)this = MovementMessageMovementTypeChange_vftable;
        MovementTypeData_ctor(&this->oldTypeName, firstArg);
        MovementTypeData_ctor(&this->newTypeName, secondArg);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1407a73a0  name: MovementMessageMovementTypeChange::~MovementMessageMovementTypeChange  // src: GUESS (confidence: high) (resets vtable, destroys members at +0x50 and +0x10, then calls base dtor)
// Destructor for MovementMessageMovementTypeChange: set vtable, destroy members at +0x50 and +0x10, tail-call base dtor.
void MovementMessageMovementTypeChange::Destruct() {
    SKD_FN(1407a73a0);
    *((void**)this) = MovementMessageMovementTypeChange_vftable;
    BSFixedString_Release(&this->newTypeName);
    BSFixedString_Release(&this->oldTypeName);
    MovementMessage_dtor(this);
}

// sub_1407a7480  name: MovementMessageMovementTypeChange::Write  // src: LE_MAP (?Write@MovementMessageMovementTypeChange@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0x2 of MovementMessageMovementTypeChange)
// sub_1407a7480: calls sub_141237aa0 on this+0x10, then tail-calls it on this+0x50, both with the same second arg.
__int64 MovementMessageMovementTypeChange::Write(__int64 flags /* src: GUESS (low) */) {
    SKD_FN(1407a7480);
    // Helper is WriteFloatBlock; offsets +0x10 and +0x50 have no header members yet.
    sub_141237aa0(&this->oldTypeName, (void*)flags);
    return sub_141237aa0(&this->newTypeName, (void*)flags);
}

// sub_1407a74c0  name: MovementMessageMovementTypeChange::Read  // src: LE_MAP (?Read@MovementMessageMovementTypeChange@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0x3 of MovementMessageMovementTypeChange)
// sub_1407a74c0: calls sub_141237b70 on this+0x10, then tail-calls it on this+0x50 with the same second arg.
long long MovementMessageMovementTypeChange::Read(long long reader /* src: GUESS (medium) */) {
    SKD_FN(1407a74c0);
    sub_141237b70(&this->oldTypeName, (void*)reader);
    return sub_141237b70(&this->newTypeName, (void*)reader);
}

// sub_1407a7570  name: MovementMessageMovementTypeChange::`scalar deleting destructor'  // src: LE_MAP (??_GMovementMessageMovementTypeChange@@UAEPAXI@Z, matched by vtable slot 0x0 of MovementMessageMovementTypeChange)
// MovementMessageMovementTypeChange scalar deleting dtor (sub_1407a7570): vtbl set, member/base teardown, optional sized free.
MovementMessageMovementTypeChange* MovementMessageMovementTypeChange::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a7570);
    (*(void**)this) = MovementMessageMovementTypeChange_vftable;
    BSFixedString_Release(&this->newTypeName);
    BSFixedString_Release(&this->oldTypeName);
    MovementMessage_dtor(this);  // src: GUESS (low)
    // bit 0 of the flags requests freeing the object itself (size 0x90)
    if ((flags & 1) != 0) {
        operator_delete_sized(this, 0x90);
    }
    return this;  // src: GUESS (low)
}

// sub_1407a73f0  name: MovementMessageMovementTypeChange::GetType  // src: LE_MAP (?GetType@MovementMessageMovementTypeChange@@UBEIXZ, matched by vtable slot 0x1 of MovementMessageMovementTypeChange)
int MovementMessageMovementTypeChange::GetType_1407a73f0() {
    SKD_FN(1407a73f0);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index global
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS array from TEB
    Struct_1407a73f0_threadData* threadData = (Struct_1407a73f0_threadData*)tlsSlots[tlsIndex];  // src: GUESS (low) per-thread data block
    // Fast path: generation counter in thread data is not newer than the guard.
    if (MovementMessageMovementTypeChange_GetType_a73f0_guard <= threadData->initThreadEpoch)
        return MovementMessageMovementTypeChange_GetType_a73f0_static_data;
    try {
        crt_Init_thread_header(&MovementMessageMovementTypeChange_GetType_a73f0_guard);
        if (MovementMessageMovementTypeChange_GetType_a73f0_guard != -1)
            return MovementMessageMovementTypeChange_GetType_a73f0_static_data;
        MovementMessageMovementTypeChange_GetType_a73f0_static_data = BSCRC32_GenerateCRC_e2240(&MovementMessageMovementTypeChange_GetType_a73f0_static_data, str_MovementMessageMovementTypeChange, 0);
        crt_Init_thread_footer(&MovementMessageMovementTypeChange_GetType_a73f0_guard);
    } catch (...) {
        throw;
    }
    return MovementMessageMovementTypeChange_GetType_a73f0_static_data;
}

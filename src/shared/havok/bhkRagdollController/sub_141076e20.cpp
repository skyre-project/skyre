// name: bhkRagdollController::ProcessConstraintByKind  // src: GUESS (confidence: low) (dispatches on vtable kind 2/7, allocates a 0x30 record with float tuning constants, then calls per-k)
// sub_141076e20: TLS-tagged dispatch on a vtable kind; conditional 0x30-byte record alloc + float init, then per-kind handler.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/RagdollConstraintMotorRecord.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141076e20_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141076e20_obj {
    unsigned char _pad_0[0xD0];
    void* unkD0;  // D0
};
static_assert(sizeof(Struct_141076e20_obj) == 0xD8, "Struct_141076e20_obj layout");
}

namespace {
// Struct_141076e20_handlerCtx_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141076e20_handlerCtx::unk10; class not known)
struct Struct_141076e20_handlerCtx_unk10 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_141076e20_handlerCtx_unk10) == 0x20, "Struct_141076e20_handlerCtx_unk10 layout");
}

namespace {
// Struct_141076e20_handlerCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141076e20_handlerCtx {
    unsigned char _pad_0[0x10];
    Struct_141076e20_handlerCtx_unk10* unk10;  // 10
};
static_assert(sizeof(Struct_141076e20_handlerCtx) == 0x18, "Struct_141076e20_handlerCtx layout");
}

namespace {
// Struct_141076e20_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141076e20_rec {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141076e20_rec) == 0x10, "Struct_141076e20_rec layout");
}

namespace {
// Struct_141076e20_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141076e20_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_141076e20_tls) == 0x60, "Struct_141076e20_tls layout");
}

extern "C" unsigned long long hkpRagdollConstraintData_getTwistMotor(void* a);  // 140b657e0
extern "C" void sub_140b657f0(void* a, void* b);
extern "C" void sub_140b65810(void* a, void* b);
extern "C" void sub_140b65840(void* a, void* b);
extern "C" unsigned long long hkpMalleableConstraintData_getWrappedConstraintData(void* a);  // 140b79bc0
extern "C" void hkpLimitedHingeConstraintData_setMotor(char* a, char* b);  // 140b64ca0
extern "C" RagdollConstraintMotorRecord* hkpPositionConstraintMotor_ctor(void* a);  // 140b79eb0
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned long DAT_14325a844;

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s, unsigned int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" char sub_141076e20(char* unusedArg /* src: GUESS (high) */, Struct_141076e20_handlerCtx* handlerCtx /* src: GUESS (low) */) {
    (void)unusedArg;
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS block array of the thread
    char* tlsBase = (char*)tlsSlots[g_tls_index];  // src: GUESS (medium) thread-local base for this module
    TagScope tag((unsigned int*)(tlsBase + 0x768), 0x36);  // src: GUESS (medium) RAII marker set for the call's duration

    char* obj = handlerCtx->unk10->unk18;  // src: GUESS (low) object reached from ctx
    int kind = (*(int (**)(char*))(*(char**)obj + 0x58))(obj);  // src: GUESS (medium) vtable kind query
    if (kind == 0xD)
        obj = (char*)hkpMalleableConstraintData_getWrappedConstraintData(obj);
    int kindResolved = (*(int (**)(char*))(*(char**)obj + 0x58))(obj);  // src: GUESS (medium) kind after resolve

    char ok;  // src: GUESS (medium) handler success flag
    if (kindResolved == 2 && ((Struct_141076e20_obj*)obj)->unkD0 != 0) {
        ok = 1;
    } else if (kindResolved == 7 && hkpRagdollConstraintData_getTwistMotor(obj) != 0) {
        ok = 1;
    } else if (kindResolved != 2 && kindResolved != 7) {
        ok = 0;
    } else {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread allocator context
        char* memMgr = (char*)tls->heap;  // src: GUESS (low) allocator object
        Struct_141076e20_rec* rec = (Struct_141076e20_rec*)((hkMemoryAllocator*)memMgr)->blockAlloc(0x30);  // src: GUESS (medium) 0x30-byte record
        rec->unk08 = 0x30;
        RagdollConstraintMotorRecord* record = hkpPositionConstraintMotor_ctor(rec);  // src: GUESS (low) initialised record
        // float tuning constants stored into the record
        record->tau = 0x3F4CCCCD;
        record->maxForce = 0x447A0000;
        record->proportionalRecoveryVelocity = 0x40000000;
        record->constantRecoveryVelocity = 0x3F800000;
        record->damping = 0x3DCCCCCD;
        int kindAfterInit = (*(int (**)(char*))(*(char**)obj + 0x58))(obj);  // src: GUESS (medium) re-query kind
        if (kindAfterInit == 2) {
            hkpLimitedHingeConstraintData_setMotor(obj, (char*)record);
            ok = 1;
        } else if (kindAfterInit == 7) {
            sub_140b657f0(obj, record);
            sub_140b65810(obj, record);
            sub_140b65840(obj, record);
            ok = 1;
        } else {
            ok = 0;
        }
    }
    return ok;  // src: GUESS (low)
}

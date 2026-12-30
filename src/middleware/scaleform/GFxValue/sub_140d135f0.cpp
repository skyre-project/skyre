// name: GASObject::InvokeWatchpoint  // src: GUESS (confidence: medium) (when a member is watched, calls the watch function with name, old and new value and returns its result)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d135f0: virtual-dispatch record builder; fills a 4-entry state record and returns success flag.
#include "types/GASEnvironment.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_140d135f0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d135f0_unk20 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d135f0_unk20) == 0x28, "Struct_140d135f0_unk20 layout");
}

namespace {
// Struct_140d135f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d135f0_unk00 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d135f0_unk00) == 0x40, "Struct_140d135f0_unk00 layout");
}

namespace {
// Struct_140d135f0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d135f0_v18 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d135f0_v18) == 0x14, "Struct_140d135f0_v18 layout");
}

namespace {
// Struct_140d135f0_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d135f0_v20 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8C];
    unsigned char objectInterface[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d135f0_v20) == 0xA0, "Struct_140d135f0_v20 layout");
}

namespace {
// Struct_140d135f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140d135f0_a1 {
    Struct_140d135f0_unk00* __vftable;  // 00
    unsigned char _pad_8[0x18];
    Struct_140d135f0_unk20* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x30];
    long long pWatchpoints;  // 58
};
static_assert(sizeof(Struct_140d135f0_a1) == 0x60, "Struct_140d135f0_a1 layout");
}

namespace {
// Struct_140d135f0_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d135f0_v13 {
    long long callback;                    // 00  src: GUESS (medium)
    long long localFrame;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d135f0_v13) == 0x10, "Struct_140d135f0_v13 layout");
}

extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void* GASStringHash_GetCaseCheck_127d0(void* a, void* b, char c);  // 140d127d0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GASFnCall_dtor(void* p);  // 140cf3380
extern "C" char DAT_141a23588[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_140d135f0(Struct_140d135f0_a1* self, GASEnvironment* environment /* src: GUESS (medium) */, long long* prop /* src: GUESS (medium) */, char* newVal /* src: GUESS (medium) */, char* resultVal /* src: GUESS (medium) */) {
    struct Ctx {
        void* vt;
        void* p1;
        void* p2;
        unsigned long long z0;
        unsigned long long z1;
        unsigned char f;
        void* p;
        int n;
        int off;
    } c;
    unsigned char buffer[32];
    unsigned char oldValue[32];
    alignas(8) unsigned char v34_ff[0x20];  // frame_fix: retail frame object nameRecord (nameRecord,v35), class 20
    typedef unsigned char v34_ff_t[8];
    v34_ff_t& nameRecord = *reinterpret_cast<v34_ff_t*>(v34_ff + 0x0);
    typedef long long v35_ff_t;
    v35_ff_t& propertyNode = *reinterpret_cast<v35_ff_t*>(v34_ff + 0x8);
    long long* unk20 = (long long*)&self->objectInterfaceVtable;
    unsigned char result;
    oldValue[0] = 0;
    (*(void (**)(void*, void*, void*, void*))(self->objectInterfaceVtable)->unk20)(&self->objectInterfaceVtable, environment, prop, oldValue);
    long long* unk58 = (long long*)self->pWatchpoints;
    char caseSensitive = (unsigned char)(char)environment->StringContext_SWFVersion > 6;
    buffer[0] = 0;
    Struct_140d135f0_v13* caseCheck = (Struct_140d135f0_v13*)GASStringHash_GetCaseCheck_127d0(unk58, prop, caseSensitive);
    if (caseCheck && self->pWatchpoints) {
        *(long long*)&environment->Stack += 0x20;
        unsigned long long* stackPtr = (unsigned long long*)&environment->Stack;
        unsigned long long stack = (unsigned long long)environment->Stack;
        if (stack >= environment->Stack_pPageEnd) {
            GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
            stack = *stackPtr;
        }
        GASValue_ctor_0b700((char*)stack, (char*)((long long*)caseCheck + 3));
        *stackPtr += 0x20;
        unsigned long long newSlot = *stackPtr;
        if ((unsigned long long)environment->Stack >= environment->Stack_pPageEnd) {
            GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
            newSlot = *stackPtr;
        }
        GASValue_ctor_0b700((char*)newSlot, newVal);
        *stackPtr += 0x20;
        unsigned long long oldValueSlot = *stackPtr;
        if ((unsigned long long)environment->Stack >= environment->Stack_pPageEnd) {
            GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
            oldValueSlot = *stackPtr;
        }
        GASValue_ctor_0b700((char*)oldValueSlot, (char*)oldValue);
        Struct_140d135f0_v18* nameNode = (Struct_140d135f0_v18*)*prop;
        nameRecord[0] = 5;
        propertyNode = (long long)nameNode;
        ++nameNode->refCount;
        *stackPtr += 0x20;
        unsigned long long newValueSlot = *stackPtr;
        if ((unsigned long long)environment->Stack >= environment->Stack_pPageEnd) {
            GASPagedStack_GASValue_32_PushPage((long long*)&environment->Stack);
            newValueSlot = *stackPtr;
        }
        GASValue_ctor_0b700((char*)newValueSlot, (char*)nameRecord);
        GASValue_dtor((char*)nameRecord);
        Struct_140d135f0_v20* targetCharacter = (Struct_140d135f0_v20*)(*(void* (**)(void*))(self->__vftable)->unk38)(self);
        long long heldCharacter = (long long)targetCharacter;
        if (targetCharacter) {
            unk20 = (long long*)&targetCharacter->objectInterface;
            ++targetCharacter->refCount;
        }
        int remaining = 4;
        long long unk08 = caseCheck->localFrame;
        int firstArgument = (((long long)environment->Stack - (long long)environment->Stack_pPageStart) >> 5) + 0x20 * environment->Stack_Pages_Size - 0x20;
        _mm_storeu_si128((__m128i*)&c.z0, _mm_setzero_si128());
        c.vt = GASFnCall_vftable;
        c.p1 = buffer;
        c.p2 = unk20;
        c.f = 0;
        c.p = environment;
        c.n = 4;
        c.off = firstArgument;
        long long unk00 = caseCheck->callback;
        (*(void (**)(void*, void*, void*, void*))(*(char**)unk00 + 0x50))((void*)unk00, &c, (void*)unk08, 0);
        GASFnCall_dtor(&c);
        do {
            GASValue_dtor((char*)*stackPtr);
            *stackPtr -= 0x20;
            if ((unsigned long long)environment->Stack < (unsigned long long)environment->Stack_pPageStart)
                GASPagedStack_GASValue_32_PopPage((long long*)&environment->Stack);
            --remaining;
        } while (remaining);
        GASValue_assign((unsigned char*)resultVal, buffer);
        if (heldCharacter)
            GRefCountNTSImpl_Release((void*)heldCharacter);
        result = 1;
    } else {
        result = 0;
    }
    GASValue_dtor((char*)buffer);
    GASValue_dtor((char*)oldValue);
    return result;
}

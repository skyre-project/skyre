// name: copyCodeAndEmbedTerminals  // src: HAVOK_SDK (matching code (stage callgraph, score 0.817))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14112ee80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112ee80_a1 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_14112ee80_a1) == 0x30, "Struct_14112ee80_a1 layout");
}

namespace {
// Struct_14112ee80_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112ee80_a3 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    char* unk18;                        // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14112ee80_a3) == 0x28, "Struct_14112ee80_a3 layout");
}

namespace {
// Struct_14112ee80_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112ee80_a4 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14112ee80_a4) == 0x10, "Struct_14112ee80_a4 layout");
}

namespace {
// Struct_14112ee80_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14112ee80_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_14112ee80_Value) == 0x28, "Struct_14112ee80_Value layout");
}

namespace {
// Struct_14112ee80_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14112ee80_a2 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    void* unk18;                        // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14112ee80_a2) == 0x28, "Struct_14112ee80_a2 layout");
}

namespace {
// Struct_14112ee80_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14112ee80_v15 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_14112ee80_v15) == 0x30, "Struct_14112ee80_v15 layout");
}
struct Lifo;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void EmptyFunction_2b210();  // 14112b210
extern "C" void hkpMoppCodeGenerator_resize(char* self);  // 14112b220
extern "C" void hkLifoAllocator_slowBlockFree(char* self, char* p, int n);  // 140aa3430
extern "C" void copyJumpCommandInfo(char* d, char* s, unsigned int n);  // 14112f080
extern "C" unsigned int DAT_14325a844;

// Pads/copies a byte-buffer block from src into dst using TLS-backed scratch allocation.
extern "C" unsigned int sub_14112ee80(Struct_14112ee80_a1* object /* src: GUESS (low) */, Struct_14112ee80_a2* a2, Struct_14112ee80_a3* a3, Struct_14112ee80_a4* a4) {
    int padding = -a3->unk14 & 3;
    if (!object->unk28)
        a4->unk08 = 0;
    if (a4->unk08) {
        void* obj = object->unk28;
        int v9 = (*(int (**)(void*, void*))(*(char**)obj + 8))(obj, a4->unk00);
        if (v9 > 0) {
            int n = v9;
            do {
                *(unsigned char*)((char*)a2->unk18 + (a2->unk10 - a2->unk14) - 1) = 0xCD;
                (a2->unk14)++;
                if (a2->unk14 >= a2->unk10)
                    hkpMoppCodeGenerator_resize((char*)a2);
                --n;
            } while (n);
        }
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int v12 = (v9 + 0x7F) & 0xFFFFFF80;
        char* current = (char*)Value->stack.cur;
        char* newCurrent = current + v12;
        if (v12 > Value->stack.slabSize || (unsigned long long)newCurrent > (unsigned long long)Value->stack.end)
            current = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)Value, v12);
        else
            Value->stack.cur = newCurrent;
        (*(void (**)(void*, void*, unsigned int, char*))(*(char**)obj + 0x10))(
            obj, a4->unk00, a4->unk08, current);
        hkString_memCpy((char*)a2->unk18 + (a2->unk10 - a2->unk14), current, (char*)(long long)v9);
        hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int v16 = (v12 + 0xF) & 0xFFFFFFF0;
        if (v12 > memoryRouter->stack.slabSize || current + v16 != (char*)memoryRouter->stack.cur || (char*)memoryRouter->stack.firstNonLifoEnd == current)
            hkLifoAllocator_slowBlockFree((char*)memoryRouter, current, v16);
        else
            memoryRouter->stack.cur = current;
    }
    int unk14 = a2->unk14;
    int paddedSize = padding + a3->unk14;
    if (paddedSize > 0) {
        int n = paddedSize;
        do {
            *(unsigned char*)((char*)a2->unk18 + (a2->unk10 - a2->unk14) - 1) = 0xCD;
            (a2->unk14)++;
            if (a2->unk14 >= a2->unk10)
                hkpMoppCodeGenerator_resize((char*)a2);
            --n;
        } while (n);
    }
    hkString_memCpy((char*)a2->unk18 + (a2->unk10 - a2->unk14),
                    a3->unk18 + (a3->unk10 - a3->unk14),
                    (char*)(long long)a3->unk14);
    EmptyFunction_2b210();
    copyJumpCommandInfo((char*)&a2->unk20, (char*)&a3->unk20, a2->unk14 - a3->unk14);
    EmptyFunction_2b210();
    return a2->unk14 - unk14;
}

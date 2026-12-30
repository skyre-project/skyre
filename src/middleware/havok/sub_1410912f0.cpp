// name: hkConstraintCinfo::LoadMotor  // src: GUESS (confidence: medium) (reads the motor's kind from the stream, makes a position, velocity or spring motor and lets it read its values)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <intrin.h>
// sub_1410912f0: TLS-tagged dispatch on a stream read result; allocates a 0x28/0x30 object and runs the matching init pair.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410912f0_tv: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410912f0_tv {
    unsigned char _pad_0[0x58];
    char* heapAllocator;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410912f0_tv) == 0x60, "Struct_1410912f0_tv layout");
}

namespace {
// Struct_1410912f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410912f0_p {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410912f0_p) == 0xA, "Struct_1410912f0_p layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int DAT_14325a844;
extern "C" void* bhkPositionConstraintMotor_ctor(void*);  // 1410cfce0
extern "C" void bhkPositionConstraintMotor_LoadBinary(void*, NiStream*);  // 1410cfd30
extern "C" void* bhkVelocityConstraintMotor_ctor(void*);  // 1410d0100
extern "C" void bhkVelocityConstraintMotor_LoadBinary(void*, void*);  // 1410d0170
extern "C" void* bhkSpringDamperConstraintMotor_ctor(void*);  // 1410d04e0
extern "C" void bhkSpringDamperConstraintMotor_LoadBinary(void*, NiStream*);  // 1410d0530

namespace {
struct TagGuard {
    int* slot;
    int old;
    TagGuard(int* s) : slot(s), old(*s) { *s = 0x32; }
    ~TagGuard() { *slot = old; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1410912f0(void* unusedArg /* src: GUESS (low) */, NiStream* stream) {
    (void)unusedArg;
    char** slots = (char**)__readgsqword(0x58);
    int* tagSlot = (int*)(slots[g_tls_index] + 0x768);
    TagGuard guard(tagSlot);
    unsigned char motorType = 0;
    long long curP;
    *(int*)&curP = 1;
    void* positionConstraintMotor = 0;
    NiBinaryStream* text = stream->iStr;
    int r = ((int (*)(void*, unsigned char*, unsigned int, long long*, unsigned int))
                 text->_readFn)(text, &motorType, 1, &curP, 1);
    *(int*)&text->_absoluteCurrentPos += r;
    switch (motorType) {
    case 1: {
        Struct_1410912f0_tv* tv = (Struct_1410912f0_tv*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* mm = tv->heapAllocator;
        Struct_1410912f0_p* p = (Struct_1410912f0_p*)((hkMemoryAllocator*)mm)->blockAlloc(0x30);
        p->memSizeAndFlags = 0x30;
        curP = (long long)p;
        positionConstraintMotor = bhkPositionConstraintMotor_ctor(p);
        bhkPositionConstraintMotor_LoadBinary(positionConstraintMotor, stream);
        break;
    }
    case 2: {
        Struct_1410912f0_tv* tv = (Struct_1410912f0_tv*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* mm = tv->heapAllocator;
        Struct_1410912f0_p* p = (Struct_1410912f0_p*)((hkMemoryAllocator*)mm)->blockAlloc(0x30);
        p->memSizeAndFlags = 0x30;
        curP = (long long)p;
        positionConstraintMotor = bhkVelocityConstraintMotor_ctor(p);
        bhkVelocityConstraintMotor_LoadBinary(positionConstraintMotor, stream);
        break;
    }
    case 3: {
        Struct_1410912f0_tv* tv = (Struct_1410912f0_tv*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* mm = tv->heapAllocator;
        Struct_1410912f0_p* p = (Struct_1410912f0_p*)((hkMemoryAllocator*)mm)->blockAlloc(0x28);
        p->memSizeAndFlags = 0x28;
        curP = (long long)p;
        positionConstraintMotor = bhkSpringDamperConstraintMotor_ctor(p);
        bhkSpringDamperConstraintMotor_LoadBinary(positionConstraintMotor, stream);
        break;
    }
    }
    return positionConstraintMotor;
}

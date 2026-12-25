// name: hkConstraintCinfo_SaveWrappedData  // src: GUESS (confidence: medium) (writes the type of a wrapped constraint and lets the cinfo of that type save it; the malleable and breakable ones use it)
// Queries type ID (+0x58) on a2, creates wrapper, writes ID to stream at +0x2a0, saves (+0x18), and deletes wrapper.
#include <stdint.h>

namespace {
// Struct_1410cf6d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410cf6d0_a1 {
    unsigned char _pad_0[0x2A0];
    char* unk2A0;  // 2A0
};
static_assert(sizeof(Struct_1410cf6d0_a1) == 0x2A8, "Struct_1410cf6d0_a1 layout");
}

namespace {
// Struct_1410cf6d0_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410cf6d0_stream {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0xC];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1410cf6d0_stream) == 0x20, "Struct_1410cf6d0_stream layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* hkConstraintCinfo_CreateOfType(int a1);  // 1410cf960
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};
}

extern "C" void sub_1410cf6d0(Struct_1410cf6d0_a1* a1, char* a2) {
    TagScope scope(0x32);
    int id = (*(int (**)(void*))(*(char**)a2 + 0x58))(a2);
    char* wrapper = (char*)hkConstraintCinfo_CreateOfType(id);
    hkConstraintCinfo_SetData(wrapper, a2);
    Struct_1410cf6d0_stream* stream = (Struct_1410cf6d0_stream*)a1->unk2A0;
    int elemSize = 4;
    stream->unk08 += (((int (*)(void*, int*, int, int*, int))stream->unk18))(stream, &id, 4, &elemSize, 1);
    (*(void (**)(void*, char*))(*(char**)wrapper + 0x18))(wrapper, (char*)a1);
    (*(void (**)(void*, int))(*(char**)wrapper + 0x00))(wrapper, 1);
}

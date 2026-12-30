// name: bhkConstraintManager::SaveBinary  // src: GUESS (confidence: medium) (saves the wrapped constraint's data)
// Queries type ID (+0x58) on a2, creates wrapper, writes ID to stream at +0x2a0, saves (+0x18), and deletes wrapper.
#include <stdint.h>

namespace {
// Struct_1410cf6d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410cf6d0_a1 {
    unsigned char _pad_0[0x2A0];
    char* stream;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1410cf6d0_a1) == 0x2A8, "Struct_1410cf6d0_a1 layout");
}

namespace {
// Struct_1410cf6d0_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410cf6d0_stream {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410cf6d0_stream) == 0x20, "Struct_1410cf6d0_stream layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* bhkConstraintManager_GetInfo(int cinfoType);  // 1410cf960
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

extern "C" void sub_1410cf6d0(Struct_1410cf6d0_a1* saveCtx /* src: GUESS (medium) */, char* newChild /* src: GUESS (medium) */) {
    TagScope scope(0x32);
    int id = (*(int (**)(void*))(*(char**)newChild + 0x58))(newChild);
    char* wrapper = (char*)bhkConstraintManager_GetInfo(id);
    hkConstraintCinfo_SetData(wrapper, newChild);
    Struct_1410cf6d0_stream* stream = (Struct_1410cf6d0_stream*)saveCtx->stream;
    int elemSize = 4;
    stream->position += (((int (*)(void*, int*, int, int*, int))stream->writeFunc))(stream, &id, 4, &elemSize, 1);
    (*(void (**)(void*, char*))(*(char**)wrapper + 0x18))(wrapper, (char*)saveCtx);
    (*(void (**)(void*, int))(*(char**)wrapper + 0x00))(wrapper, 1);
}

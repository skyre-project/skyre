// name: FxResponse_AddFunction_1405b12a0  // src: GUESS (confidence: medium) (makes a movie function for a handler and stores it as a member of the target object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405b12a0: cloned from sub_14095cde0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405b12a0: vtable query into a guarded out-slot, sub_140cf8350 resolve, conditional sub_140cf6890 cleanup in guard dtor.
#include <windows.h>

namespace {
// Struct_1405b12a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405b12a0_a1 {
    unsigned char _pad_0[0x10];
    char* movieView;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x28];
    unsigned char functionHandler[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b12a0_a1) == 0x48, "Struct_1405b12a0_a1 layout");
}

namespace {
// Struct_1405b12a0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405b12a0_a4 {
    void* objectInterface;                        // 00  src: GUESS (medium)
    unsigned int type;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* objectHandle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b12a0_a4) == 0x18, "Struct_1405b12a0_a4 layout");
}

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {
struct Frame {
    long long st;
    long long v11;
    unsigned int v12;
    long long v13;
    ~Frame() {
        if (v12 & 0x40)
            GFxValue_ObjectInterface_ObjectRelease((void*)v11, (char*)&v11, (int*)v13);
    }
};
}

extern "C" unsigned int sub_1405b12a0(Struct_1405b12a0_a1* menu /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */, int functionId /* src: GUESS (medium) */, Struct_1405b12a0_a4* movieObject /* src: GUESS (medium) */) {
    Frame f;
    f.v11 = 0;
    f.v12 = 0;
    char* unk10 = menu->movieView;
    void* functionHandler = menu ? (void*)&menu->functionHandler : (void*)0;
    (*(void (**)(void*, void*, void*, void*))(*(char**)unk10 + 0x78))(unk10, &f.v11, functionHandler, (void*)(__int64)functionId);
    GFxValue_ObjectInterface_SetMember((void**)movieObject->objectInterface, movieObject->objectHandle, (void*)key, &f.v11,
                                       (movieObject->type & 0x8F) == 8);
    return f.v12 >> 6;
}

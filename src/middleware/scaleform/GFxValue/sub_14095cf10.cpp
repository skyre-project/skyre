// name: MainMenu_ConfirmContinue  // src: GUESS (confidence: medium) (calls ConfirmContinue in the movie with one text)
// sub_14095cf10: builds a 2-element 0x18-byte array (FxResponseArgs<1>), runs tag fixups, calls ConfirmContinue provider, then destroys the array.
#include "global_names.h"  // global names

namespace {
// Struct_14095cf10_fr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095cf10_fr {
    unsigned char _pad_0[0x8];
    void* argInterface;                        // 08  src: GUESS (medium)
    int argType;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    char* argHandle;                        // 18  src: GUESS (medium)
    void* responseVtable;                        // 20  src: GUESS (medium)
    unsigned char args[0x18];  // +28  src: GUESS (low)
    void* slotInterface;                        // 40  src: GUESS (medium)
    int slotType;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    void* slotHandle;                        // 50  src: GUESS (medium)
    int argCount;                          // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14095cf10_fr) == 0x60, "Struct_14095cf10_fr layout");
}

namespace {
// Struct_14095cf10_DAT_143258220: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095cf10_DAT_143258220 {
    unsigned char _pad_0[0x10];
    void* uiMovie;  // 10  src: GUESS (low) (field of MainMenu)
};
static_assert(sizeof(Struct_14095cf10_DAT_143258220) == 0x18, "Struct_14095cf10_DAT_143258220 layout");
}
struct Provider;

extern "C" char DAT_14196f5d8[];
extern "C" char DAT_14197bac8[];
extern "C" char* DAT_1420ae3f0;
extern "C" char* DAT_143258220;
extern "C" void GFxValue_ctor_75550(void*);  // 140575550
extern "C" void GFxValue_Release(void*);  // 140575960
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* unused, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

namespace {
struct ArrGuard {
    char* p;
    ArrGuard(char* q) : p(q) { EHVectorConstructorIterator(p, 0x18, 2, GFxValue_ctor_75550, GFxValue_Release); }
    ~ArrGuard() { CRT_EHVectorDestructorIterator(p, 0x18, 2, GFxValue_Release); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14095cf10() {
    char fr[0x60];
    ArrGuard g((char*)&((Struct_14095cf10_fr*)fr)->args[0]);
    ((Struct_14095cf10_fr*)fr)->responseVtable = FxResponseArgs_1_vftable;
    ((Struct_14095cf10_fr*)fr)->argInterface = 0;
    ((Struct_14095cf10_fr*)fr)->argType = 4;
    ((Struct_14095cf10_fr*)fr)->argHandle = sConfirmContinue;
    ((Struct_14095cf10_fr*)fr)->argCount = 2;
    if (((unsigned)((Struct_14095cf10_fr*)fr)->slotType >> 6) & 1) {
        int* payloadRef = (int*)((Struct_14095cf10_fr*)fr)->slotHandle;
        GFxValue_ObjectInterface_ObjectRelease(((Struct_14095cf10_fr*)fr)->slotInterface, (char*)&((Struct_14095cf10_fr*)fr)->slotInterface, payloadRef);
        ((Struct_14095cf10_fr*)fr)->slotInterface = 0;
    }
    ((Struct_14095cf10_fr*)fr)->slotType = ((Struct_14095cf10_fr*)fr)->argType;
    ((Struct_14095cf10_fr*)fr)->slotHandle = ((Struct_14095cf10_fr*)fr)->argHandle;
    if (((unsigned)((Struct_14095cf10_fr*)fr)->argType >> 6) & 1) {
        ((Struct_14095cf10_fr*)fr)->slotInterface = ((Struct_14095cf10_fr*)fr)->argInterface;
        GFxValue_ObjectInterface_ObjectAddRef(((Struct_14095cf10_fr*)fr)->argInterface, (char*)&((Struct_14095cf10_fr*)fr)->slotInterface, (int*)((Struct_14095cf10_fr*)fr)->argHandle);  // r8 = value data [rbp+0Fh]
    }
    if (((unsigned)((Struct_14095cf10_fr*)fr)->argType >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(((Struct_14095cf10_fr*)fr)->argInterface, (char*)&((Struct_14095cf10_fr*)fr)->argInterface, (int*)((Struct_14095cf10_fr*)fr)->argHandle);
    }
    void* unusedTag;
    // DAT_143258220 holds the pointer: one load, then +0x10 (retail: mov rax,[DAT_143258220]; mov rcx,[rax+0x10])
    FxValue_AssignAndInvokeCall(((Struct_14095cf10_DAT_143258220*)pMainMenu_G)->uiMovie, str_ConfirmContinue, (Provider*)&((Struct_14095cf10_fr*)fr)->responseVtable, unusedTag);
}

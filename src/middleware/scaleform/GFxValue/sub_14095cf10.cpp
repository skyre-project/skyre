// name: MainMenu_ConfirmContinue  // src: GUESS (confidence: medium) (calls ConfirmContinue in the movie with one text)
// sub_14095cf10: builds a 2-element 0x18-byte array (FxResponseArgs<1>), runs tag fixups, calls ConfirmContinue provider, then destroys the array.
#include "global_names.h"  // global names

namespace {
// Struct_14095cf10_fr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095cf10_fr {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    char* unk18;                        // 18
    void* unk20;                        // 20
    unsigned char unk28[0x18];  // +28
    void* unk40;                        // 40
    int unk48;                          // 48
    unsigned char _pad_4C[0x4];
    void* unk50;                        // 50
    int unk58;                          // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14095cf10_fr) == 0x60, "Struct_14095cf10_fr layout");
}

namespace {
// Struct_14095cf10_DAT_143258220: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095cf10_DAT_143258220 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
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
    ArrGuard g((char*)&((Struct_14095cf10_fr*)fr)->unk28[0]);
    ((Struct_14095cf10_fr*)fr)->unk20 = FxResponseArgs_1_vftable;
    ((Struct_14095cf10_fr*)fr)->unk08 = 0;
    ((Struct_14095cf10_fr*)fr)->unk10 = 4;
    ((Struct_14095cf10_fr*)fr)->unk18 = sConfirmContinue;
    ((Struct_14095cf10_fr*)fr)->unk58 = 2;
    if (((unsigned)((Struct_14095cf10_fr*)fr)->unk48 >> 6) & 1) {
        int* payloadRef = (int*)((Struct_14095cf10_fr*)fr)->unk50;
        GFxValue_ObjectInterface_ObjectRelease(((Struct_14095cf10_fr*)fr)->unk40, (char*)&((Struct_14095cf10_fr*)fr)->unk40, payloadRef);
        ((Struct_14095cf10_fr*)fr)->unk40 = 0;
    }
    ((Struct_14095cf10_fr*)fr)->unk48 = ((Struct_14095cf10_fr*)fr)->unk10;
    ((Struct_14095cf10_fr*)fr)->unk50 = ((Struct_14095cf10_fr*)fr)->unk18;
    if (((unsigned)((Struct_14095cf10_fr*)fr)->unk10 >> 6) & 1) {
        ((Struct_14095cf10_fr*)fr)->unk40 = ((Struct_14095cf10_fr*)fr)->unk08;
        GFxValue_ObjectInterface_ObjectAddRef(((Struct_14095cf10_fr*)fr)->unk08, (char*)&((Struct_14095cf10_fr*)fr)->unk40, (int*)((Struct_14095cf10_fr*)fr)->unk18);  // r8 = value data [rbp+0Fh]
    }
    if (((unsigned)((Struct_14095cf10_fr*)fr)->unk10 >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(((Struct_14095cf10_fr*)fr)->unk08, (char*)&((Struct_14095cf10_fr*)fr)->unk08, (int*)((Struct_14095cf10_fr*)fr)->unk18);
    }
    void* unusedTag;
    // DAT_143258220 holds the pointer: one load, then +0x10 (retail: mov rax,[DAT_143258220]; mov rcx,[rax+0x10])
    FxValue_AssignAndInvokeCall(((Struct_14095cf10_DAT_143258220*)pMainMenu_G)->unk10, str_ConfirmContinue, (Provider*)&((Struct_14095cf10_fr*)fr)->unk20, unusedTag);
}

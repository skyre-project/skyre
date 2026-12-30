// name: MainMenu_InitLoginMovieValues  // src: GUESS (confidence: medium) (keeps two movie values and writes UseSkipInsteadOfCancel)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14095d5d0: copy-assign handle slot pair from a1/a2 (DAT_143258258 / DAT_143258270), resolve "UseSkipInsteadOfCancel", release temp.
#include "global_names.h"  // global names

namespace {
// Struct_14095d5d0_DAT_143258258: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095d5d0_DAT_143258258 {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* handle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14095d5d0_DAT_143258258) == 0x18, "Struct_14095d5d0_DAT_143258258 layout");
}

namespace {
// Struct_14095d5d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14095d5d0_a1 {
    void* objectInterface;                        // 00  src: GUESS (medium)
    unsigned int valueType;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* handle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14095d5d0_a1) == 0x18, "Struct_14095d5d0_a1 layout");
}

namespace {
// Struct_14095d5d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14095d5d0_a2 {
    void* objectInterface;                        // 00  src: GUESS (medium)
    unsigned int valueType;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* handle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14095d5d0_a2) == 0x18, "Struct_14095d5d0_a2 layout");
}
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* unused, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" char DAT_143258258[];
extern "C" char DAT_143258270[];
extern "C" char DAT_14197b6e8[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14095d5d0(Struct_14095d5d0_a1* loginObject /* src: GUESS (medium) */, Struct_14095d5d0_a2* codeObject /* src: GUESS (medium) */) {
    if (g_MainMenu_dtor_57fd0_data != (char*)loginObject) {
        if ((unsigned char)(((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data)->valueType >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(*(void**)g_MainMenu_dtor_57fd0_data, g_MainMenu_dtor_57fd0_data, (int*)((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data)->handle);
            *(void**)g_MainMenu_dtor_57fd0_data = 0;
        }
        ((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data)->valueType = loginObject->valueType;
        ((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data)->handle = loginObject->handle;
        if ((unsigned char)(loginObject->valueType >> 6) & 1) {
            void* p = loginObject->objectInterface;
            *(void**)g_MainMenu_dtor_57fd0_data = p;
            GFxValue_ObjectInterface_ObjectAddRef(p, g_MainMenu_dtor_57fd0_data, (int*)loginObject->handle);  // r8 = a1->data (loaded for the copy above)
        }
    }
    if (g_MainMenu_dtor_57fd0_data_2 != (char*)codeObject) {
        if ((unsigned char)(((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data_2)->valueType >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(*(void**)g_MainMenu_dtor_57fd0_data_2, g_MainMenu_dtor_57fd0_data_2, (int*)((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data_2)->handle);
            *(void**)g_MainMenu_dtor_57fd0_data_2 = 0;
        }
        ((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data_2)->valueType = codeObject->valueType;
        ((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data_2)->handle = codeObject->handle;
        if ((unsigned char)(codeObject->valueType >> 6) & 1) {
            void* p = codeObject->objectInterface;
            *(void**)g_MainMenu_dtor_57fd0_data_2 = p;
            GFxValue_ObjectInterface_ObjectAddRef(p, g_MainMenu_dtor_57fd0_data_2, (int*)codeObject->handle);  // r8 = a2->data
        }
    }
    void* skipValue = 0;
    volatile unsigned booleanType = 2;
    volatile unsigned long long pobj;
    *(volatile char*)&pobj = 1;
    GFxValue_ObjectInterface_SetMember(*(void***)g_MainMenu_dtor_57fd0_data_2, (char*)((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data_2)->handle,
                                       str_UseSkipInsteadOfCancel, &skipValue,
                                       (unsigned char)(((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data_2)->valueType & 0x8f) == 8);
    long long res = booleanType >> 6;
    if ((unsigned char)(booleanType >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(skipValue, (char*)&skipValue, (int*)pobj);
    }
    return res;
}

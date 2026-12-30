// name: MainMenu_InitLoginMovieValues  // src: GUESS (confidence: medium) (keeps two movie values and writes UseSkipInsteadOfCancel)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14095d5d0: copy-assign handle slot pair from a1/a2 (DAT_143258258 / DAT_143258270), resolve "UseSkipInsteadOfCancel", release temp.
#include "global_names.h"  // global names

namespace {
// Struct_14095d5d0_DAT_143258258: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095d5d0_DAT_143258258 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14095d5d0_DAT_143258258) == 0x18, "Struct_14095d5d0_DAT_143258258 layout");
}

namespace {
// Struct_14095d5d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14095d5d0_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14095d5d0_a1) == 0x18, "Struct_14095d5d0_a1 layout");
}

namespace {
// Struct_14095d5d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14095d5d0_a2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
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
        if ((unsigned char)(((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data)->unk08 >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(*(void**)g_MainMenu_dtor_57fd0_data, g_MainMenu_dtor_57fd0_data, (int*)((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data)->unk10);
            *(void**)g_MainMenu_dtor_57fd0_data = 0;
        }
        ((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data)->unk08 = loginObject->unk08;
        ((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data)->unk10 = loginObject->unk10;
        if ((unsigned char)(loginObject->unk08 >> 6) & 1) {
            void* p = loginObject->unk00;
            *(void**)g_MainMenu_dtor_57fd0_data = p;
            GFxValue_ObjectInterface_ObjectAddRef(p, g_MainMenu_dtor_57fd0_data, (int*)loginObject->unk10);  // r8 = a1->data (loaded for the copy above)
        }
    }
    if (g_MainMenu_dtor_57fd0_data_2 != (char*)codeObject) {
        if ((unsigned char)(((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data_2)->unk08 >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(*(void**)g_MainMenu_dtor_57fd0_data_2, g_MainMenu_dtor_57fd0_data_2, (int*)((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data_2)->unk10);
            *(void**)g_MainMenu_dtor_57fd0_data_2 = 0;
        }
        ((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data_2)->unk08 = codeObject->unk08;
        ((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data_2)->unk10 = codeObject->unk10;
        if ((unsigned char)(codeObject->unk08 >> 6) & 1) {
            void* p = codeObject->unk00;
            *(void**)g_MainMenu_dtor_57fd0_data_2 = p;
            GFxValue_ObjectInterface_ObjectAddRef(p, g_MainMenu_dtor_57fd0_data_2, (int*)codeObject->unk10);  // r8 = a2->data
        }
    }
    void* skipValue = 0;
    volatile unsigned booleanType = 2;
    volatile unsigned long long pobj;
    *(volatile char*)&pobj = 1;
    GFxValue_ObjectInterface_SetMember(*(void***)g_MainMenu_dtor_57fd0_data_2, (char*)((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data_2)->unk10,
                                       str_UseSkipInsteadOfCancel, &skipValue,
                                       (unsigned char)(((Struct_14095d5d0_DAT_143258258*)g_MainMenu_dtor_57fd0_data_2)->unk08 & 0x8f) == 8);
    long long res = booleanType >> 6;
    if ((unsigned char)(booleanType >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(skipValue, (char*)&skipValue, (int*)pobj);
    }
    return res;
}

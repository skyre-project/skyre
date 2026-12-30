// name: Journal_Settings_AddSoundCategory  // src: GUESS (confidence: medium) (adds an object with text, value and defaultVal for a sound category that is shown in the menu)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409ab8b0: serialises a2's fields (text/value/defaultVal) into a1 via the callee chain.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_Rel_a0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Rel_a0 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    int* unk18;  // 18
};
}

namespace {
// Struct_1409ab8b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ab8b0_unk00 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1409ab8b0_unk00) == 0x28, "Struct_1409ab8b0_unk00 layout");
}

namespace {
// Struct_1409ab8b0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ab8b0_a2 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
    unsigned char _pad_18[0x8];
    char* unk20;  // 20
    unsigned char _pad_28[0x10];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x12];
    unsigned short unk4E;               // 4E
    float unk50;                        // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1409ab8b0_a2) == 0x58, "Struct_1409ab8b0_a2 layout");
}

namespace {
// Struct_1409ab8b0_P: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ab8b0_P {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1409ab8b0_P) == 0x18, "Struct_1409ab8b0_P layout");
}

namespace {
// Struct_1409ab8b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ab8b0_a1 {
    Struct_1409ab8b0_unk00* unk00;      // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    double categoryName;                       // 18  src: GUESS (low)
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_1409ab8b0_a1) == 0x28, "Struct_1409ab8b0_a1 layout");
}

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" char str_1418eecd4[];
extern "C" char DAT_141989920[];
extern "C" char DAT_141978594[];
extern "C" char DAT_141989928[];
extern "C" float DAT_1418350a8;

namespace {
struct Out {
    long long v9;
    int v10;
    long long v11;
};

__forceinline void Rel(char* a1) {
    if (((unsigned)(((Struct_Rel_a0*)a1)->unk10) >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(((Struct_Rel_a0*)a1)->unk08, (char*)&((Struct_Rel_a0*)a1)->unk08, ((Struct_Rel_a0*)a1)->unk18);
        ((Struct_Rel_a0*)a1)->unk08 = 0;
    }
}

struct Release {
    Out* o;
    ~Release() {
        if (((unsigned)o->v10 >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease((void*)o->v9, (char*)&o->v9, (int*)o->v11);
    }
};
}

extern "C" long long sub_1409ab8b0(Struct_1409ab8b0_a1* visitor /* src: GUESS (medium) */, Struct_1409ab8b0_a2* soundCategory /* src: GUESS (medium) */) {
    if (((unsigned)(soundCategory->unk38) >> 1) & 1) {
        Out o;
        o.v9 = 0;
        o.v10 = 0;
        Release g{&o};
        char* inner = visitor->unk00->unk20;
        (*(void (**)(void*, void*, long long, long long, int))(*(char**)inner + 0x68))(inner, &o, 0, 0, 0);
        long long categoryName = (*(long long (**)(void*))(soundCategory->unk20 + 0x28))(&soundCategory->unk20);

        Rel((char*)visitor);
        visitor->unk10 = 4;
        *(long long*)&visitor->categoryName = categoryName;
        GFxValue_ObjectInterface_SetMember((void**)o.v9, (char*)o.v11, str_text, &visitor->unk08, (o.v10 & 0x8f) == 8);

        int unk14 = soundCategory->unk14;
        Rel((char*)visitor);
        visitor->unk10 = 3;
        visitor->categoryName = unk14;
        GFxValue_ObjectInterface_SetMember((void**)o.v9, (char*)o.v11, str_ID_2, &visitor->unk08, (o.v10 & 0x8f) == 8);

        float unk50 = soundCategory->unk50;
        Rel((char*)visitor);
        visitor->unk10 = 3;
        visitor->categoryName = unk50;
        GFxValue_ObjectInterface_SetMember((void**)o.v9, (char*)o.v11, str_value, &visitor->unk08, (o.v10 & 0x8f) == 8);

        float f = (float)(soundCategory->unk4E) * kFloat_1p525902em5;
        double unk18 = f;
        Rel((char*)visitor);
        visitor->unk10 = 3;
        visitor->categoryName = unk18;
        GFxValue_ObjectInterface_SetMember((void**)o.v9, (char*)o.v11, str_defaultVal, &visitor->unk08, (o.v10 & 0x8f) == 8);

        Struct_1409ab8b0_P* P = (Struct_1409ab8b0_P*)visitor->unk20;
        GFxValue_ObjectInterface_PushBack((void**)P->unk00, (char*)P->unk10, &o);
    }
    return 1;
}

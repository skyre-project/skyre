#include "global_names.h"
// name: Journal_HelpMessages_FillList  // src: GUESS (confidence: medium) (adds an object with text and index for each help entry)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409a7d60: cloned from sub_1409a7b90 (same instruction shape; address references re-pointed by shapeclone.py)
// Loop over a1's entry array: vtable-driven fetch, text/index field writes, conditional releases (RAII ref guard).

namespace {
// Struct_1409a7d60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a7d60_unk00 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1409a7d60_unk00) == 0x28, "Struct_1409a7d60_unk00 layout");
}

namespace {
// Struct_1409a7d60_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a7d60_v7 {
    unsigned char _pad_0[0x20];
    char* fullName;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a7d60_v7) == 0x28, "Struct_1409a7d60_v7 layout");
}

namespace {
// Struct_1409a7d60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409a7d60_a1 {
    unsigned char _pad_0[0x20];
    void* topics;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int topicCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1409a7d60_a1) == 0x38, "Struct_1409a7d60_a1 layout");
}

namespace {
// Struct_1409a7d60_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409a7d60_a2 {
    Struct_1409a7d60_unk00* movieHolder;      // 00  src: GUESS (low)
    void* entryList;                        // 08  src: GUESS (medium)
    int nextIndex;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409a7d60_a2) == 0x18, "Struct_1409a7d60_a2 layout");
}

namespace {
// Struct_1409a7d60_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409a7d60_p {
    void* objectInterface;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* valueData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a7d60_p) == 0x18, "Struct_1409a7d60_p layout");
}
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" char str_1418eecd4[];
extern "C" char DAT_141975258[];

namespace {
struct Tmp {
    __int64 v11;
    int v12;
    double v13;
};
struct Ref {
    __int64 v14;
    int v15;
    __int64 v16;
    ~Ref() {
        if ((v15 & 0x40) != 0)
            GFxValue_ObjectInterface_ObjectRelease((void*)v14, (char*)&v14, (int*)v16);
    }
};
}

extern "C" __int64 sub_1409a7d60(Struct_1409a7d60_a1* object /* src: GUESS (low) */, Struct_1409a7d60_a2* context /* src: GUESS (medium) */) {
    __int64 result = 0;
    unsigned int unk30 = object->topicCount;
    char** i = 0;
    if (unk30)
        i = (char**)object->topics;
    for (;; ++i) {
        if (unk30)
            result = (long long)object->topics + 8 * (__int64)unk30;
        else
            result = 0;
        if ((__int64)i == result)
            break;
        Struct_1409a7d60_v7* topicForm = (Struct_1409a7d60_v7*)*i;
        Ref r;
        Tmp t;
        t.v11 = 0;
        t.v12 = 0;
        r.v14 = 0;
        r.v15 = 0;
        char* obj = context->movieHolder->unk20;
        (*(void (**)(char*, __int64*, void*, void*, int))(*(char**)obj + 0x68))(obj, &r.v14, 0, 0, 0);
        __int64 topicName = (*(__int64 (**)(char*))(topicForm->fullName + 0x28))((char*)&topicForm->fullName);
        if ((t.v12 & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease((void*)t.v11, (char*)&t.v11, (int*)(*(__int64*)&t.v13));
            t.v11 = 0;
        }
        t.v12 = 4;
        t.v13 = *(double*)&topicName;
        GFxValue_ObjectInterface_SetMember((void**)r.v14, (char*)r.v16, str_text, &t.v11, (r.v15 & 0x8f) == 8);
        int unk10 = context->nextIndex;
        double topicIndex = (double)(unsigned int)unk10;
        context->nextIndex = unk10 + 1;
        if ((t.v12 & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease((void*)t.v11, (char*)&t.v11, (int*)(*(__int64*)&t.v13));
            t.v11 = 0;
        }
        t.v12 = 3;
        t.v13 = topicIndex;
        GFxValue_ObjectInterface_SetMember((void**)r.v14, (char*)r.v16, str_index, &t.v11, (r.v15 & 0x8f) == 8);
        Struct_1409a7d60_p* p = (Struct_1409a7d60_p*)context->entryList;
        GFxValue_ObjectInterface_PushBack((void**)p->objectInterface, (char*)p->valueData, &r.v14);
        if ((t.v12 & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease((void*)t.v11, (char*)&t.v11, (int*)(*(__int64*)&t.v13));
            t.v11 = 0;
        }
        unk30 = object->topicCount;
    }
    return result;
}

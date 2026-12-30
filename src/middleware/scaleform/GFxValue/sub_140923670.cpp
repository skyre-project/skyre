// name: EnchantConstructItem_WriteToMovie  // src: GUESS (confidence: medium) (writes filterFlag, enabled and equipState of an entry, then calls its slot 4)
// sub_140923670: serialize filterFlag/enabled/equipState fields of a1 via a2 writer, then vtbl[+0x20] tail call.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140923670_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140923670_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140923670_unk00) == 0x28, "Struct_140923670_unk00 layout");
}

namespace {
// Struct_140923670_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140923670_ctx {
    void* objectInterface;                        // 00  src: GUESS (medium)
    int valueType;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* valueData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140923670_ctx) == 0x18, "Struct_140923670_ctx layout");
}

namespace {
// Struct_140923670_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140923670_self {
    Struct_140923670_unk00* unk00;  // 00
    unsigned char _pad_8[0x4];
    int filterFlag;                          // 0C  src: GUESS (medium)
    unsigned char equipState;                // 10  src: GUESS (medium)
    unsigned char isEnabled;                // 11  src: GUESS (medium)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140923670_self) == 0x18, "Struct_140923670_self layout");
}

extern "C" char DAT_14196f618[];
extern "C" char DAT_141842800[];
extern "C" char DAT_14196f668[];
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

namespace {
struct Val {
    void* ptr;
    int flags;
    union {
        double d;
        unsigned char b;
    };
    ~Val() {
        if ((flags & 0x40) != 0)
            GFxValue_ObjectInterface_ObjectRelease(ptr, (char*)&ptr, (int*)*(long long*)&d);
    }
};
}

extern "C" long long sub_140923670(Struct_140923670_self* entry /* src: GUESS (medium) */, Struct_140923670_ctx* context /* src: GUESS (medium) */) {
    Struct_140923670_self* self = entry;
    Struct_140923670_ctx* ctx = context;
    {
        Val v;
        v.ptr = 0;
        v.flags = 3;
        v.d = self->filterFlag;
        GFxValue_ObjectInterface_SetMember((void**)ctx->objectInterface, (char*)ctx->valueData, str_filterFlag, &v,
                                           (ctx->valueType & 0x8F) == 8);
    }
    {
        Val v;
        v.ptr = 0;
        v.flags = 2;
        v.b = self->isEnabled;
        GFxValue_ObjectInterface_SetMember((void**)ctx->objectInterface, (char*)ctx->valueData, str_enabled, &v,
                                           (ctx->valueType & 0x8F) == 8);
    }
    {
        Val v;
        v.ptr = 0;
        v.flags = 3;
        int t = self->equipState != 0;
        v.d = t;
        GFxValue_ObjectInterface_SetMember((void**)ctx->objectInterface, (char*)ctx->valueData, str_equipState, &v,
                                           (ctx->valueType & 0x8F) == 8);
    }
    return (*(long long (**)(void*, void*))(self->unk00)->unk20)(entry, context);
}

// name: std::_Ref_count_obj<BSPlatform::BNet::ContentQuery>::_Ref_count_obj  // src: GUESS (confidence: medium) (sets the counts and the vtable 141ade810 and constructs the content query, "No Description", behind them)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1412c1750_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c1750_a2 {
    unsigned char _pad_0[0x38];
    char* callableImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c1750_a2) == 0x40, "Struct_1412c1750_a2 layout");
}

namespace {
// Struct_1412c1750_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412c1750_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
    unsigned char handler[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412c1750_a1) == 0x18, "Struct_1412c1750_a1 layout");
}

namespace {
// Struct_1412c1750_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412c1750_v8 {
    unsigned char _pad_0[0x38];
    void* callbackImpl;                        // 38  src: GUESS (medium)
    int tagCode;                          // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    long long unk48;                    // 48
    int unk50;                          // 50
    unsigned char _pad_54[0x4];
    long long unk58;                    // 58
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x10];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
    void* description;                        // 90  src: GUESS (medium)
    int unk98;                          // 98
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_1412c1750_v8) == 0xA0, "Struct_1412c1750_v8 layout");
}
struct BSStr;
extern "C" char DAT_141ade810[];
extern "C" char DAT_141ade710[];
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0

namespace {
struct Guard {
    char* obj;
    char* buf;
    ~Guard() {
        if (obj) {
            bool b = obj != buf;
            (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, b);
        }
    }
};
}

// Builds a searchResultHandler ref-count object in place at a1 and returns it.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char* sub_1412c1750(Struct_1412c1750_a1* self /* src: GUESS (medium) */, Struct_1412c1750_a2* handlerSource /* src: GUESS (low) */, int* tagCode /* src: GUESS (low) */, long long* pva /* src: GUESS (low) */, char** descSource /* src: GUESS (low) */) {
    self->useCount = 1;
    self->weakCount = 1;
    self->vtbl = std_Ref_count_obj_BSPlatform_searchResultHandler_vftable;
    Struct_1412c1750_v8* unk10 = (Struct_1412c1750_v8*)&self->handler;
    char buf[56];
    Guard g;
    g.obj = nullptr;
    g.buf = buf;
    unk10->callbackImpl = nullptr;
    char* copy = nullptr;
    char* obj38 = handlerSource->callableImpl;
    if (obj38) {
        copy = (*(char* (**)(void*, void*))(*(char**)obj38))(obj38, buf);
        g.obj = copy;
    }
    char* descText = *descSource;
    long long unk48 = *pva;
    int unk40 = *tagCode;
    unk10->callbackImpl = nullptr;
    if (copy) {
        char* r = (*(char* (**)(void*, void*))(*(char**)copy))(copy, unk10);
        unk10->callbackImpl = r;
    }
    unk10->tagCode = unk40;
    unk10->unk48 = unk48;
    unk10->unk50 = 0;
    unk10->unk58 = -1;
    BSTArrayHeapAllocator_ctor((char*)&unk10->unk60);
    BSTArrayBase_ctor((char*)&unk10->unk70);
    BSTArrayHeapAllocator_ctor((char*)&unk10->unk78);
    BSTArrayBase_ctor((char*)&unk10->unk88);
    unk10->description = nullptr;
    unk10->unk98 = 0;
    BSString_Set_0d710((BSStr*)&unk10->description, str_NoDescription, 0);
    if (descText)
        BSString_Set_0d710((BSStr*)&unk10->description, descText, 0);
    return (char*)self;
}

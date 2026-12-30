// name: SkyrimSpeechRecognition::SkyrimSpeechRecognition  // src: COMMUNITY (CrashLogger; the code agrees: writes vtables, stores singleton used as SkyrimSpeechRecognition)
// sub_140a66920: constructor for 5-vtable singleton registered at DAT_1432113e8
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a66920_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a66920_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140a66920_self) == 0x28, "Struct_140a66920_self layout");
}

extern "C" void* DAT_1432113e8;
extern "C" char vtbl_1419b2e98[];
extern "C" char vtbl_1419b2eb0[];
extern "C" char vtbl_1419b2ec8[];
extern "C" char vtbl_1419b2ee0[];
extern "C" char vtbl_1419b2ef8[];

namespace {
struct Base0 {
    void* vptr;
};
struct Base1 {
    void* vptr;
};
struct Base2 {
    void* vptr;
};
struct Base3 {
    void* vptr;
};
struct Base4 {
    void* vptr;
};
struct SingletonTag {
    char pad;
};

struct Obj : Base0, Base1, Base2, Base3, Base4, SingletonTag {
    uint8_t f29;
    uint32_t f2c;
    uint64_t f30;
    uint64_t f38;
};
}  // namespace

extern "C" void* sub_140a66920(Obj* self) {
    // Register the singleton via the SingletonTag base subobject
    SingletonTag* tag = self;  // src: GUESS (low) (base-subobject pointer)
    g_MainInitializeAfterDataLoad_ptr = static_cast<Obj*>(tag);
    ((Struct_140a66920_self*)self)->vtbl = vtbl_1419b2e98;
    ((Struct_140a66920_self*)self)->unk08 = vtbl_1419b2eb0;
    ((Struct_140a66920_self*)self)->unk10 = vtbl_1419b2ec8;
    ((Struct_140a66920_self*)self)->unk18 = vtbl_1419b2ee0;
    ((Struct_140a66920_self*)self)->unk20 = vtbl_1419b2ef8;
    self->f29 = 0;
    self->f2c = 0xFFFFFFFFu;
    self->f30 = 0;
    self->f38 = 0;
    return self;
}

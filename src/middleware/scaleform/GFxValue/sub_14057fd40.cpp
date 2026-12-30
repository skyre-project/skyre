// name: FxResponse_AddFunction_14057fd40  // src: GUESS (confidence: medium) (makes a movie function for a handler and stores it as a member of the target object)
#include <stdint.h>

namespace {
// Struct_14057fd40_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14057fd40_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char movieView[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14057fd40_a1_2) == 0x18, "Struct_14057fd40_a1_2 layout");
}

namespace {
// Struct_14057fd40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14057fd40_a1 {
    unsigned char _pad_0[0x10];
    unsigned char movieView[0x20];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char functionHandler[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14057fd40_a1) == 0x38, "Struct_14057fd40_a1 layout");
}

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {

struct GFxValue {
    void* p0;
    uint32_t type;
    uint32_t pad;
    int* data;

    __forceinline GFxValue() : p0(nullptr), type(0) {}
    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, reinterpret_cast<char*>(this), data);
        }
    }
};

struct TargetArg {
    void** self;
    uint32_t flags;
    uint32_t pad;
    char* slot2;
};

}  // namespace

extern "C" void sub_14057fd40(Struct_14057fd40_a1* owner /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */, int funcIndex /* src: GUESS (medium) */, TargetArg* target /* src: GUESS (medium) */) {
    GFxValue val;
    void* obj = *reinterpret_cast<void**>((char*)((Struct_14057fd40_a1_2*)owner)->movieView);
    char* ptr = owner ? (char*)&owner->functionHandler : nullptr;
    (*reinterpret_cast<void (**)(void*, GFxValue*, char*, int64_t)>(*reinterpret_cast<char**>(obj) + 0x78))(
        obj, &val, ptr, funcIndex);
    char resolve = ((target->flags & 0x8F) == 8) ? 1 : 0;
    GFxValue_ObjectInterface_SetMember(target->self, target->slot2, key, &val, resolve);
}

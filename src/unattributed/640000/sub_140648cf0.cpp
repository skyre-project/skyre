// name: GlobalSingleton::GlobalSingleton  // src: GUESS (confidence: low) (stores this into global DAT_143220820, zeroes fields, constructs two sub-members; ctor shape, owner )
// sub_140648cf0: ctor for global-registered object; zeroes fields, constructs two sub-members at +0xd8 and +0xe8
#include "types/Struct_140649a60.h"
#include "global_names.h"  // global names

namespace {
// Struct_140648cf0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140648cf0_obj {
    unsigned char _pad_0[0xD8];
    unsigned char entries[0x10];          // D8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char count[0x8];           // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140648cf0_obj) == 0xF0, "Struct_140648cf0_obj layout");
}
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void* DAT_143220820;

extern "C" Struct_140649a60* sub_140648cf0(Struct_140649a60* self /* src: GUESS (medium) */) {
    Struct_140649a60* obj = self;  // src: GUESS (medium)
    g_GlobalSingleton_ctor_ptr = obj;  // registers this instance as the global
    obj->unk40 = 0;
    obj->unk80 = 0;
    obj->unkC0 = 0;
    obj->unkC8 = -1;
    try {
        BSTArrayHeapAllocator_ctor(((Struct_140648cf0_obj*)obj)->entries);
        BSTArrayBase_ctor(((Struct_140648cf0_obj*)obj)->count);
    } catch (...) {
        throw;
    }
    return self;  // src: GUESS (low)
}

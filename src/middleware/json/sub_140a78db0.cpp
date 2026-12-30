// name: std::_Tree<Json::Value>::_Buynode_Copy  // src: GUESS (confidence: high) (Allocates/initialises a 0x58-byte record via sub_140a7e550, clears its flag/pointer fields; rethrows with cleanup on EH)
// Allocates/initialises a 0x58-byte record via sub_140a7e550, clears its flag/pointer fields; rethrows with cleanup on EH.
#include "types/Struct_140a78d50.h"

namespace {
// Struct_140a78db0_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a78db0_v {
    unsigned char _pad_0[0x20];
    unsigned char key[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a78db0_v) == 0x28, "Struct_140a78db0_v layout");
}
extern "C" char* std_Tree_Json_Value_CZString_Json_Value_Buynode0(char* a1);  // 140a7e550
extern "C" void Json_Value_CZString_ctor(char* a, void* b);  // 140a7b050
extern "C" void sub_140a7ef70(char* a, char* b);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Struct_140a78d50* sub_140a78db0(char* object /* src: GUESS (low) */, void* unusedArg1 /* src: GUESS (low) */, void** valuePtr /* src: GUESS (medium) */, void* unusedArg3 /* src: GUESS (low) */) {
    Struct_140a78d50* v = (Struct_140a78d50*)std_Tree_Json_Value_CZString_Json_Value_Buynode0(object);
    char* volatile nodeCopy = (char*)v;
    v->unk18 = 0;
    void* b = *valuePtr;
    try {
        Json_Value_CZString_ctor((char*)((Struct_140a78db0_v*)v)->key, b);
        *(unsigned char*)&v->unk38 = 0;
        v->unk38 &= ~0x100u;
        v->unk40 = 0;
        v->unk48 = 0;
        v->unk50 = 0;
    } catch (...) {
        sub_140a7ef70(object, nodeCopy);
        throw;
    }
    return v;
}

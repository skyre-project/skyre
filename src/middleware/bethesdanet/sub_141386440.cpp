// name: bnet::NewCountedTask  // src: GUESS (confidence: medium) (allocates 0x230 bytes and constructs the request; class from counts its objects in 143351408)
// Allocates a 0x230-byte object, takes a ref on a1[1], and calls sub_141386490(obj, &{a1[0], a1[1]}).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "engine_views.h"

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_UserProcessor_ctor_86490(void* obj, void* pair);  // 141386490

struct PairTmp {
    void* a;
    void* b;
};

extern "C" void* sub_141386440(void** source /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x230);
    PairTmp v;
    v.a = 0;
    v.b = 0;
    CountedObject* t = (CountedObject*)source[1];
    if (t) {
        _InterlockedIncrement((volatile long*)&t->refCount);
    }
    v.b = source[1];
    v.a = source[0];
    return bnet_UserProcessor_ctor_86490(obj, &v);
}

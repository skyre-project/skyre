// name: ModManagerMenu_RequestDetailsOfObject  // src: GUESS (confidence: medium) (reads contentId and asks the requester for that entry)
// sub_1405b1a60: looks up "contentId" via sub_140cf5a40, forwards the resolved value to sub_1405f4ee0, and runs sub_140cf6890 cleanup on scope exit.
#include "global_names.h"  // global names

namespace {
// Struct_1405b1a60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405b1a60_a1 {
    void* objectInterface;                        // 00  src: GUESS (medium)
    unsigned int valueType;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* objectData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b1a60_a1) == 0x18, "Struct_1405b1a60_a1 layout");
}
struct VObj;
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void BNETRequester_StartRequest_f4ee0(void* ctx, unsigned int id, void* p, unsigned);  // 1405f4ee0
extern "C" char DAT_1418eee40[];
extern "C" void* DAT_1432049c0;

namespace {
struct Frame {
    unsigned long long a;
    unsigned int b;
    unsigned int pad;
    void* c;
    ~Frame() {
        if (b & 0x40)
            GFxValue_ObjectInterface_ObjectRelease((void*)a, (char*)this, (int*)c);
    }
};
}

extern "C" long long sub_1405b1a60(Struct_1405b1a60_a1* movieObject /* src: GUESS (medium) */) {
    Frame o;
    o.a = 0;
    o.b = 0;
    bool f = (movieObject->valueType & 0x8F) == 8;
    if (GFxValue_ObjectInterface_GetMember((void**)movieObject->objectInterface, (VObj*)movieObject->objectData, str_contentId, (char*)&o, f)) {
        void* p = (o.b & 0x40) ? *(void**)o.c : o.c;
        BNETRequester_StartRequest_f4ee0(g_pRequester, 11u, p, 0);
    }
    return o.b >> 6;
}

// name: ModManagerMenu_StartSubscribe  // src: GUESS (confidence: medium) (when none runs, marks subscribeSyncing and asks the requester to change the subscription of contentId)
// sub_1405b2690: reads "contentId"/"subscribeSyncing" fields, conditionally resolves subscribeSyncing, releases temps.
// Opaque_1405b2690_r8: an object the code only passes on; src: SHAPE (class not known)
#include "global_names.h"  // global names
struct Opaque_1405b2690_r8;
struct VObj;

extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" long long BNETRequester_StartRequest_f4380(long long self, unsigned requestCode, unsigned char* srcName, void* request);  // 1405f4380
extern "C" long long BSPlatform_BSBethesdaPlatform_UpdateContentPreference_54e20(char* self, char* a2, char* callbackHolder);  // 141254e20
extern "C" long long DAT_1432049c0;

namespace {
struct Var {
    void* a;
    unsigned flags;
    void* b;
};
struct Ref {
    void** ctx;
    unsigned flags;
    char pad[4];
    VObj* obj;
};
struct CRel {
    Var* c;
    ~CRel() {
        if (c->flags & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(c->a, (char*)c, (int*)c->b);
            c->a = 0;
        }
    }
};
}

extern "C" long long sub_1405b2690(Ref* movieRef /* src: GUESS (medium) */) {
    Var A, B, C;
    B.a = 0;
    B.flags = 0;
    C.a = 0;
    C.flags = 0;
    GFxValue_ObjectInterface_GetMember(movieRef->ctx, movieRef->obj, "contentId", (char*)&B, (movieRef->flags & 0x8f) == 8);
    GFxValue_ObjectInterface_GetMember(movieRef->ctx, movieRef->obj, "subscribeSyncing", (char*)&C, (movieRef->flags & 0x8f) == 8);
    CRel rel{&C};
    if ((B.flags & 0x8f) == 4 && ((C.flags & 0x8f) != 2 || !(char)(long long)C.b)) {
        A.a = 0;
        A.flags = 2;
        *(char*)&A.b = 1;
        GFxValue_ObjectInterface_SetMember(movieRef->ctx, (char*)movieRef->obj, "subscribeSyncing", &A, (movieRef->flags & 0x8f) == 8);
        if (A.flags & 0x40)
            GFxValue_ObjectInterface_ObjectRelease(A.a, (char*)&A, (int*)A.b);
        A.a = (void*)BSPlatform_BSBethesdaPlatform_UpdateContentPreference_54e20;
        A.flags = 0;
        Opaque_1405b2690_r8* r8 = (Opaque_1405b2690_r8*)((B.flags & 0x40) ? *(void**)B.b : B.b);
        BNETRequester_StartRequest_f4380(g_pRequester, 1, (unsigned char*)r8, &A);
    }
    if (B.flags & 0x40)
        return ((long long (*)(void*, void*, void*))GFxValue_ObjectInterface_ObjectRelease)(B.a, &B, B.b);
    return B.flags >> 6;
}

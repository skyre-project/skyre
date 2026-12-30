// name: BSPlatform::OnRequestDone_Status  // src: GUESS (confidence: low) (reports the end of a request: turns the error number into a status and calls the waiting request)
#include <intrin.h>

namespace {
// Struct_14132fc50_o_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132fc50_o_2 {
    unsigned char _pad_0[0x6C8];
    unsigned char unk6C8[0x8];  // 6C8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14132fc50_o_2) == 0x6D0, "Struct_14132fc50_o_2 layout");
}

namespace {
// Struct_14132fc50_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132fc50_o {
    unsigned char _pad_0[0x40];
    void* impl;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x698];
    void* requestState;  // 6E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132fc50_o) == 0x6E8, "Struct_14132fc50_o layout");
}

namespace {
// Struct_14132fc50_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132fc50_c {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132fc50_c) == 0xC, "Struct_14132fc50_c layout");
}

namespace {
// Struct_14132fc50_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132fc50_s {
    unsigned char _pad_0[0x68];
    void* requestedPage;                        // 68  src: GUESS (low)
    char hasRequestedPage;                         // 70  src: GUESS (low)
    unsigned char _pad_71[0x677];
    void* pageIndex;  // 6E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132fc50_s) == 0x6F0, "Struct_14132fc50_s layout");
}
// sub_14132fc50: dispatch helper over a2 (callback record) using *a1 state; invokes stored callback, clears a2[1].
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" int BSPlatform_GetBNetResultFromError(void*);  // 1412b4840
extern "C" bool sub_14133cfc0(void*, void*);
extern "C" void* bnet_Optional_Get_Checked(void* a1);  // 14133a0c0
extern "C" void BSPlatform_pagedPlayerContentSearch_Start(void*);  // 14133ca10
extern "C" void std_Xbad_function_call();  // 1415a6bb3

typedef void (*Fn3Args)(void*, void*, void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14132fc50(void** self /* src: GUESS (medium) */, void** entry /* src: GUESS (medium) */) {
    ((Fn3Args)BSPlatform_LogOperationResult_Stripped)(entry[0], entry[3], &entry[4]);
    if (entry[3]) {
        int r = BSPlatform_GetBNetResultFromError(entry[3]);
        Struct_14132fc50_o* o = (Struct_14132fc50_o*)*self;
        void* requestState = o->requestState;
        int bnetStatus = r;
        void* fn = o->impl;
        if (!fn) std_Xbad_function_call();
        (*(void (**)(void*, int*, void**, void*))(*(char**)fn + 0x10))(fn, &bnetStatus, &requestState, ((Struct_14132fc50_o_2*)o)->unk6C8);
    } else if (sub_14133cfc0(*self, entry[1])) {
        Struct_14132fc50_o* o = (Struct_14132fc50_o*)*self;
        void* successState = o->requestState;
        int okStatus = 0;
        void* fn = o->impl;
        if (!fn) std_Xbad_function_call();
        (*(void (**)(void*, int*, void**, void*))(*(char**)fn + 0x10))(fn, &okStatus, &successState, ((Struct_14132fc50_o_2*)o)->unk6C8);
    } else {
        ++*(unsigned long long*)((char*)*self + 0x6e8);
        Struct_14132fc50_s* s = (Struct_14132fc50_s*)*self;
        if (s->hasRequestedPage) {
            void* p = bnet_Optional_Get_Checked(&s->requestedPage);
            *(void**)p = s->pageIndex;
        } else {
            s->requestedPage = s->pageIndex;
            s->hasRequestedPage = 1;
        }
        struct Pair {
            void* a;
            void* b;
        } sessionPair;
        sessionPair.a = 0;
        sessionPair.b = 0;
        Struct_14132fc50_c* c = (Struct_14132fc50_c*)self[1];
        if (c) _InterlockedIncrement((volatile long*)&c->refCount);
        c = (Struct_14132fc50_c*)self[1];
        sessionPair.a = *self;
        sessionPair.b = c;
        BSPlatform_pagedPlayerContentSearch_Start(&sessionPair);
    }
    void* result = entry[2];
    if (result) result = ((void* (*)(void*))result)(entry[1]);
    entry[1] = 0;
    return result;
}

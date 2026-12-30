// name: bnet::Mods::SearchDefaultContent  // src: EXE ('BSBlacklist--bnet::Mods::SearchDefaultContent')
// bnet::Mods::SearchDefaultContent request step: when the bnet client (a1->0) is ready, builds the request
// struct and its callback in one 0xba0-byte frame (offsets below are relative to retail's rbp, F(), and
// rsp, S()), submits it through sub_1412e5dd0, stores the returned request id at a1+8 and a state code at
// a1+0x10 (2 = retry later with a back-off deadline at a1+0x88, 0x2f = submitted). No client: state 3.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412b8530_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b8530_a1 {
    char* client;                        // 00  src: GUESS (low)
    unsigned long long requestId;           // 08  src: GUESS (medium)
    unsigned int state;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x74];
    long long retryTime;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b8530_a1) == 0x90, "Struct_1412b8530_a1 layout");
}

extern "C" char vtbl_141add1c0[];
extern "C" char vtbl_141ad18c8[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" long long crt_Xtime_get_ticks();  // 1415a6ede
extern "C" long long bnet_FixedVector_push_back_b9310(long long* self, long long* item);  // 1412b9310
extern "C" void DestroyObject_b9100(void* p);  // 1412b9100
extern "C" void* bnet_Mods_StartContentSearchRequest(void* a1, void* filter, void* factory);  // 1412e5dd0
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void* bnet_Buffer_dtor_81dd0(void** holder);  // 141281dd0
extern "C" void* bnet_Buffer_Close_6ded0(void** self);  // 14126ded0
extern "C" void* bnet_Buffer_Close_81e30(void** self);  // 141281e30
extern "C" void* bnet_Buffer_Close_81c30(void** self);  // 141281c30
extern "C" void bnet_SearchParams_Clear(char* self);  // 141281fb0

namespace {
struct Z16 {
    unsigned long long lo, hi;
};
}

extern "C" void sub_1412b8530(Struct_1412b8530_a1* self /* src: GUESS (medium) */) {
    char* client = self->client;
    if (client && client[0xa]) {
        char fr[0xba0];
        long long four;
#define S(off) (fr + (off))
#define F(off) (fr + 0x100 + (off))
#define Q(p) (*(unsigned long long*)(p))
#define B(p) (*(unsigned char*)(p))
#define V(p) (*(Z16*)(p))
        B(S(0x54)) = 0;
        B(S(0x5c)) = 0;
        B(S(0x68)) = 0;
        B(S(0x78)) = 0;
        B(F(-0x78)) = 0;
        B(F(0xa0)) = 0;
        B(F(0xa8)) = 1;
        B(F(0x110)) = 0;
        B(F(0x1f0)) = 0;
        B(F(0x1f9)) = 0;
        V(F(0x200)).lo = 0;
        V(F(0x200)).hi = 0;
        V(F(0x210)).lo = 0;
        V(F(0x210)).hi = 0;
        Q(F(0x268)) = 0;
        V(F(0x270)).lo = 0;
        V(F(0x270)).hi = 0;
        Q(F(0x280)) = 0;
        B(F(0x2a9)) = 0;
        V(F(0x2b0)).lo = 0;
        V(F(0x2b0)).hi = 0;
        V(F(0x2c0)).lo = 0;
        V(F(0x2c0)).hi = 0;
        V(F(0x2f0)).lo = 0;
        V(F(0x2f0)).hi = 0;
        V(F(0x300)).lo = 0;
        V(F(0x300)).hi = 0;
        B(F(0x390)) = 0;
        B(F(0x3e0)) = 0;
        Q(F(0x3e8)) = 0;
        V(F(0x3f0)).lo = 0;
        V(F(0x3f0)).hi = 0;
        Q(F(0x400)) = 0;
        Q(F(0x588)) = 0;
        V(F(0x590)).lo = 0;
        V(F(0x590)).hi = 0;
        Q(F(0x5a0)) = 0;
        B(F(0x5c9)) = 0;
        four = 4;
        bnet_FixedVector_push_back_b9310((long long*)F(0x268), &four);
        Q(S(0x70)) = 1;
        if (!B(S(0x78)))
            B(S(0x78)) = 1;
        Q(F(-0x80)) = 0x2710;
        if (!B(F(-0x78)))
            B(F(-0x78)) = 1;
        Q(F(0x5f0)) = (unsigned long long)self;
        Q(F(0x5e8)) = (unsigned long long)vtbl_141add1c0;
        Q(F(0x5d8)) = (unsigned long long)F(0x5e8);
        Q(F(0x5e0)) = (unsigned long long)DestroyObject_b9100;
        Q(F(0x648)) = 0xFFFFFFFFFFFFFFFFull;
        V(F(0x650)).lo = 0;
        V(F(0x650)).hi = 0;
        Q(F(0x660)) = 0;
        Q(F(0x668)) = 0xFFFFFFFFFFFFFFFFull;
        Q(F(0x678)) = 0;
        B(F(0x680)) = 0;
        Q(F(0x888)) = 0;
        B(F(0x890)) = 0;
        Q(F(0xa90)) = 0;
        B(F(0xa98)) = 0;
        Q(F(0x5d0)) = (unsigned long long)vtbl_141ad18c8;
        bnet_Mods_StartContentSearchRequest(S(0x28), S(0x50), F(0x5d0));
        void* fn = (void*)Q(F(0x658));
        if (fn) {
            ((void (*)(void*))fn)((void*)Q(F(0x650)));
            Q(F(0x650)) = 0;
        }
        fn = (void*)Q(F(0x5e0));
        if (fn) {
            ((void (*)(void*))fn)((void*)Q(F(0x5d8)));
            Q(F(0x5d8)) = 0;
        }
        unsigned long long id = Q(S(0x30));
        self->requestId = id;
        if (id == 0xFFFFFFFFFFFFFFFFull) {
            long long ticks = crt_Xtime_get_ticks();
            if (self->retryTime < ticks) {
                self->retryTime = ticks + 0x5f5e100;
                self->requestId = 0xFFFFFFFFFFFFFFFFull;
            }
            self->state = 2;
        } else {
            self->state = 0x2f;
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)id, "BSBlacklist--bnet::Mods::SearchDefaultContent", 0, 0);
        }
        std_shared_ptr_dtor_84e80((void**)S(0x38));
        B(F(0x5c9)) = 0;
        bnet_Buffer_dtor_81dd0((void**)F(0x588));
        bnet_Buffer_Close_6ded0((void**)F(0x3e8));
        if (B(F(0x3e0))) {
            void* p = (void*)Q(F(0x398));
            if (p) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(p);
                Q(F(0x398)) = 0;
                V(F(0x3a0)).lo = 0;
                V(F(0x3a0)).hi = 0;
            }
            B(F(0x3e0)) = 0;
        }
        if (B(F(0x390))) {
            void* p = (void*)Q(F(0x330));
            if (p) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(p);
                Q(F(0x330)) = 0;
                Q(F(0x338)) = 0;
                Q(F(0x340)) = 0;
            }
            B(F(0x390)) = 0;
        }
        bnet_Buffer_Close_81e30((void**)F(0x2f0));
        bnet_Buffer_Close_81c30((void**)F(0x2b0));
        B(F(0x2a9)) = 0;
        bnet_SearchParams_Clear(S(0x50));
    } else {
        self->state = 3;
    }
}

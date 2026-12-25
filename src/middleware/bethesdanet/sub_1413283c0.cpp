// name: bnet::Request::~Request_1413283c0  // src: GUESS (confidence: medium) (sets the vtable 141aed450, closes the connection part and frees headers and texts)
// sub_1413283c0 -- large engine object destructor body (vtbl 141aed450, 0x21db8+ bytes).
//   Tears down: sub-object @+0x178 (ctor/dtor pair 1413d2d70/1413d2cf0), a vector of 0x2040-byte
//   elements @+0x1378/0x1380/0x1388 (+ inline element array @+0x1398, count @+0x1390), three raw
//   vectors (guarded by byte flags @+0xb0 / @+0x160 and unguarded @+0x3b8) freed through the global
//   free-hook (DAT_143356368 enabled flag, DAT_143356370 fn), and clears several fields.
// Each call sits in its own try/catch(...){throw;} so the -EHs build reproduces retail's per-call
// unwind-state nops.
#include "global_names.h"  // global names

namespace {
// Struct_1413283c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413283c0_self {
    unsigned char _pad_0[0xC];
    char unk0C;                         // 0C
    unsigned char _pad_D[0x3];
    void* unk10;                        // 10
    unsigned char _pad_18[0x98];
    char unkB0;                         // B0
    unsigned char _pad_B1[0xF];
    void* unkC0;                        // C0
    unsigned char _pad_C8[0x98];
    char unk160;                        // 160
    unsigned char _pad_161[0x257];
    void* unk3B8;                       // 3B8
    unsigned char _pad_3C0[0xFB8];
    char* unk1378;                      // 1378
    char* unk1380;                      // 1380
    void* unk1388;                      // 1388
    unsigned long long unk1390;         // 1390
    unsigned char _pad_1398[0x20410];
    char unk217A8;                      // 217A8
    unsigned char _pad_217A9[0x4F];
    unsigned long long unk217F8;        // 217F8
    unsigned char _pad_21800[0x1E0];
    unsigned long long unk219E0;        // 219E0
    unsigned char _pad_219E8[0x1E0];
    unsigned long long unk21BC8;        // 21BC8
    unsigned char _pad_21BD0[0x1E0];
    unsigned long long unk21DB0;        // 21DB0
};
static_assert(sizeof(Struct_1413283c0_self) == 0x21DB8, "Struct_1413283c0_self layout");
}
extern "C" char vtbl_141aed450[];
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" void HttpConnection_Close(void*);  // 1413d2d70
extern "C" void bnet_HttpConnection_dtor(void*);  // 1413d2cf0
extern "C" void bnet_HeaderPair_dtor(void*);  // 1412dc260

#define TRY(x) do { try { x; } catch (...) { throw; } } while (0)

// (macros, not inline functions: MSVC will not inline a function containing a try block)
#define HOOKFREE(ptr) do { if (g_bnet_ModDetails_dtor_pItem != 0) { void (*f_)(void*) = g_bnet_ModDetails_dtor_ptr;     if (f_) { try { f_(ptr); } catch (...) { throw; } } } } while (0)
#define FREEVEC(v) do { HOOKFREE(((void**)(v))[0]); ((void**)(v))[0] = 0; ((void**)(v))[1] = 0; ((void**)(v))[2] = 0; } while (0)

extern "C" void sub_1413283c0(char* self) {
    char** s = (char**)self;
    *(void**)self = vtbl_141aed450;
    TRY(HttpConnection_Close(self + 0x178));
    ((Struct_1413283c0_self*)self)->unk21DB0 = 0;
    ((Struct_1413283c0_self*)self)->unk21BC8 = 0;
    ((Struct_1413283c0_self*)self)->unk219E0 = 0;
    ((Struct_1413283c0_self*)self)->unk217F8 = 0;
    if (((Struct_1413283c0_self*)self)->unk217A8 != 0) ((Struct_1413283c0_self*)self)->unk217A8 = 0;

    {
        char* p = ((Struct_1413283c0_self*)self)->unk1378;
        char* e = ((Struct_1413283c0_self*)self)->unk1380;
        if (p == e) {
            unsigned long long i = 0;
            if (((Struct_1413283c0_self*)self)->unk1390 > 0) {
                char* q = self + 0x1398;
                do {
                    TRY(bnet_HeaderPair_dtor(q));
                    ++i;
                    q += 0x2040;
                } while (i < ((Struct_1413283c0_self*)self)->unk1390);
            }
        } else {
            do {
                if (p) TRY(bnet_HeaderPair_dtor(p));
                p += 0x2040;
            } while (p != e);
            ((Struct_1413283c0_self*)self)->unk1380 = ((Struct_1413283c0_self*)self)->unk1378;
        }
        ((Struct_1413283c0_self*)self)->unk1390 = 0;
    }
    {
        char* p = ((Struct_1413283c0_self*)self)->unk1378;
        if (p) {
            char* e = ((Struct_1413283c0_self*)self)->unk1380;
            if (p != e) {
                do {
                    if (p) TRY(bnet_HeaderPair_dtor(p));
                    p += 0x2040;
                } while (p != e);
                p = ((Struct_1413283c0_self*)self)->unk1378;
            }
            HOOKFREE(p);
            ((Struct_1413283c0_self*)self)->unk1378 = nullptr;
            ((Struct_1413283c0_self*)self)->unk1380 = nullptr;
            ((Struct_1413283c0_self*)self)->unk1388 = 0;
        }
    }
    if (((Struct_1413283c0_self*)self)->unk3B8 != 0) FREEVEC(self + 0x3b8);
    TRY(bnet_HttpConnection_dtor(self + 0x178));
    if (((Struct_1413283c0_self*)self)->unk160 != 0) {
        if (((Struct_1413283c0_self*)self)->unkC0 != 0) FREEVEC(self + 0xc0);
        ((Struct_1413283c0_self*)self)->unk160 = 0;
    }
    if (((Struct_1413283c0_self*)self)->unkB0 != 0) {
        if (((Struct_1413283c0_self*)self)->unk10 != 0) FREEVEC(self + 0x10);
        ((Struct_1413283c0_self*)self)->unkB0 = 0;
    }
    if (((Struct_1413283c0_self*)self)->unk0C != 0) ((Struct_1413283c0_self*)self)->unk0C = 0;
}

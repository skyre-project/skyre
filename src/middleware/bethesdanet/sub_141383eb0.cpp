// name: bnet::ServerTable::ServerTable_FromSettings  // src: GUESS (confidence: medium) (Vector-init 20 slots (0x448 stride in a1, 0x930 stride in a2) with per-slot sub-calls; returns a1)
// Vector-init 20 slots (0x448 stride in a1, 0x930 stride in a2) with per-slot sub-calls; returns a1.
#include <windows.h>

namespace {
// Struct_141383eb0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141383eb0_p_2 {
    unsigned char _pad_0[0x108];
    unsigned char isEndpoint[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141383eb0_p_2) == 0x110, "Struct_141383eb0_p_2 layout");
}

namespace {
// Struct_141383eb0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141383eb0_a2 {
    unsigned char _pad_0[0x820];
    unsigned char hostNames[0x8];  // 820  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141383eb0_a2) == 0x828, "Struct_141383eb0_a2 layout");
}

namespace {
// Struct_141383eb0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141383eb0_v6 {
    unsigned char _pad_0[0x220];
    unsigned char hostName[0x8];  // 220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141383eb0_v6) == 0x228, "Struct_141383eb0_v6 layout");
}

namespace {
// Struct_141383eb0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141383eb0_p {
    unsigned char _pad_0[0x100];
    unsigned short port;  // 100  src: GUESS (medium)
    unsigned char _pad_102[0x2];
    unsigned int ebp;  // 104  src: GUESS (low)
    unsigned char _pad_108[0x828];
};
static_assert(sizeof(Struct_141383eb0_p) == 0x930, "Struct_141383eb0_p layout");
}

extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void bnet_ServerAddress_ctor(char* self);  // 141384130
extern "C" void bnet_ServerAddress_dtor(char* self);  // 1412f9f40
extern "C" unsigned long long bnet_StringLength(void* str);  // 14128eb90
extern "C" void FixedStringW_Assign_84e20(void* dest, void* text, unsigned long long length);  // 141384e20
extern "C" char bnet_Endpoint_Set(const void* address, short port, int kind, char* endpoint);  // 141385380
extern "C" char bnet_ServerAddress_Set(void* Buf1, unsigned short port, char* self);  // 1413851e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141383eb0(char* dest /* src: GUESS (medium) */, Struct_141383eb0_a2* source /* src: GUESS (medium) */) {
    try {
        EHVectorConstructorIterator(dest, 0x448, 0x14, (void(__cdecl*)(void*))bnet_ServerAddress_ctor, (void(__cdecl*)(void*))bnet_ServerAddress_dtor);
        Struct_141383eb0_p* p = (Struct_141383eb0_p*)&source->hostNames;
        unsigned long long i = 0;
        do {
            Struct_141383eb0_v6* endpoint = (Struct_141383eb0_v6*)(dest + 0x448LL * (int)i);
            if (*((char*)((Struct_141383eb0_p_2*)p)->isEndpoint)) {
                unsigned int ebp = p->ebp;
                unsigned short r14 = p->port;
                unsigned long long n = bnet_StringLength(p);
                FixedStringW_Assign_84e20(&endpoint->hostName, p, n + 1);
                bnet_Endpoint_Set((char*)p - 0x810, r14, ebp, (char*)endpoint);
            } else {
                unsigned short bp = p->port;
                unsigned long long n = bnet_StringLength(p);
                FixedStringW_Assign_84e20(&endpoint->hostName, p, n + 1);
                bnet_ServerAddress_Set((char*)p - 0x810, bp, (char*)endpoint);
            }
            ++i;
            ++p;
        } while (i < 0x14);
        return dest;
    } catch (...) {
        throw;
    }
}

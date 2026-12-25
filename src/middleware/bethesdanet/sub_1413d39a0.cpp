// name: bnet::Request::Request_1413d39a0  // src: GUESS (confidence: medium) (constructor: sets the vtable 141aed450 and stores the arguments; class from the base of all request classes)
// sub_1413d39a0 -- constructor of a large (~0x21fb8-byte) engine object:
//   (this, int id, void* arg, int q, bool flagA, bool flagB)
// vtbl 0x141aed450; members (in construction order, with the unwind-map dtors recovered from the
// retail .pdata): +8 id/flag (dtor sub_1413d3d10), +0x10 and +0xc0 sub-objects (dtor sub_1413d3cb0),
// +0x168 world-ptr, +0x178 sub-object (ctor sub_1413d2cc0, dtor sub_1413d2cf0), +0x3b0 q,
// +0x3b8 sub-object (ctor sub_1413d6510, dtor sub_1413d3c60), +0x1378 queue (dtor sub_141293bc0),
// +0x217a0 (dtor sub_1412592e0), +0x217b0 (ctor sub_14143c3f0), then plain POD fields.
#include <new>
extern "C" char vtbl_141aed450[];
extern "C" long long bnet_GetGlobalContext(void);  // 1412fc5f0: returns the global context object
extern "C" void bnet_RequestBuffers_ctor(void*);  // 1413d2cc0
extern "C" void bnet_HttpConnection_dtor(void*);  // 1413d2cf0
extern "C" void bnet_Request_MakeFullPath(void* self, void* world, int id, void* arg);  // 1413d6510
extern "C" void std_vector_dtor_d3c60(void*);  // 1413d3c60
extern "C" void std_optional_dtor_d3cb0(void*);  // 1413d3cb0
extern "C" void sub_1413d3d10(void*);
extern "C" void bnet_FixedVector_dtor_93bc0(void*);  // 141293bc0
extern "C" void ClearPointer_08_592e0(void*);  // 1412592e0
extern "C" void bnet_RetryDelay_ctor(void*);  // 14143c3f0

namespace {
static __forceinline void* WorldPtr() {
    long long ctx = bnet_GetGlobalContext();
    long long w = *(long long*)(ctx + 0x1a70);
    return w ? (void*)(w + 8) : (void*)0;
}

struct A8 {
    int id;
    char flag;
    char pad[3];
    __forceinline A8(int i) {
        flag = 1;
        id = i;
    }
    __forceinline ~A8() { sub_1413d3d10(this); }
};
struct MA {  // 0xb0
    char b0[0xa0];
    unsigned char f;
    char p1[7];
    unsigned short w;
    char p2[6];
    __forceinline MA() {
        f = 0;
        w = 0;
    }
    __forceinline ~MA() { std_optional_dtor_d3cb0(this); }
};
struct MB {  // 0xa8
    char b0[0xa0];
    unsigned char f;
    char p1[7];
    __forceinline MB() { f = 0; }
    __forceinline ~MB() { std_optional_dtor_d3cb0(this); }
};
struct M178 {  // 0x238
    char b[0x238];
    __forceinline M178() {
        long long ctx = bnet_GetGlobalContext();
        char* p = (char*)(*(long long*)(*(long long*)(ctx + 0x1a70) + 0xb488) + 0x180);
        ((void (*)(void*))(*(void***)p)[2])(p);
        bnet_RequestBuffers_ctor(this);
    }
    __forceinline ~M178() { bnet_HttpConnection_dtor(this); }
};
struct M3b8 {  // 0xfc0
    char b[0xfc0];
    __forceinline M3b8(int id, void* arg) { bnet_Request_MakeFullPath(this, WorldPtr(), id, arg); }
    __forceinline ~M3b8() { std_vector_dtor_d3c60(this); }
};
struct M1378 {  // 0x20420
    long long z[4];
    char b[0x20420 - 0x20];
    __forceinline M1378() {
        z[0] = 0;
        z[1] = 0;
        z[2] = 0;
        z[3] = 0;
    }
    __forceinline ~M1378() { bnet_FixedVector_dtor_93bc0(this); }
};
struct M217a0 {  // 0x10
    char b8[8];
    unsigned char f;
    char p[7];
    __forceinline M217a0() { f = 0; }
    __forceinline ~M217a0() { ClearPointer_08_592e0(this); }
};
struct R217b0 {  // 0x10
    char b[0x10];
    __forceinline R217b0() { bnet_RetryDelay_ctor(this); }
};

struct VBase {
    void* vtbl;
    __forceinline VBase() { vtbl = vtbl_141aed450; }
};
struct Obj : VBase {  // vtbl at +0
    A8 a8;  // +8
    MA ma;                              // +0x10
    MB mb;                              // +0xc0
    void* p168;                         // +0x168
    void* pad170;                       // +0x170
    M178 m178;                          // +0x178
    int q;                              // +0x3b0
    int pad3b4;
    M3b8 m3b8;                          // +0x3b8
    M1378 m1378;                        // +0x1378
    unsigned char flagA;                // +0x21798
    char padA[7];
    M217a0 m217a0;                      // +0x217a0
    R217b0 r217b0;                      // +0x217b0
    unsigned char flagB;                // +0x217c0
    char padB[15];
    long long q217d0;                   // +0x217d0
    unsigned char b217d8;               // +0x217d8
    char padC[0x1f];
    long long q217f8;  // +0x217f8
    char padD[0x1e8 - 8];
    long long q219e0;  // +0x219e0
    char padE[0x1e8 - 8];
    long long q21bc8;  // +0x21bc8
    char padF[0x1e8 - 8];
    long long q21db0;  // +0x21db0
    char padG[0x1e8 - 8];
    unsigned char b21f98;  // +0x21f98
    char padH[7];
    long long q21fa0, q21fa8, q21fb0;

    __forceinline Obj(int id, void* arg, int qq, unsigned char a, unsigned char b)
        : a8(id), ma(), mb(), p168(WorldPtr()), m178(), q(qq), m3b8(id, arg), m1378(), flagA(a),
          m217a0(), r217b0(), flagB(b), q217d0(0), b217d8(0), q217f8(0), q219e0(0), q21bc8(0),
          q21db0(0), b21f98(0), q21fa0(0), q21fa8(0), q21fb0(0) {
    }
};
}

extern "C" void* sub_1413d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b) {
    return new (self) Obj(id, arg, q, a, b);
}

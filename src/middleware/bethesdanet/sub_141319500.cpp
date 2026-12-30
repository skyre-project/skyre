// Allocate 0x170-byte object, snapshot {*a1, a1[1]} with addref, forward to sub_1413a47b0.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141319500_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141319500_t {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141319500_t) == 0xC, "Struct_141319500_t layout");
}

extern "C" char DAT_143356368[];
extern "C" long long bnet_Legal_ListUnacceptedLegalDocumentsRequest_ctor(void* obj, void* ref, void* parameter, unsigned char b, long long list, long long callback);  // 1413a47b0

extern "C" long long sub_141319500(long long* sharedSession /* src: GUESS (medium) */, void* parameter /* src: GUESS (medium) (handed to the request constructor whole) */, unsigned char* flag /* src: GUESS (medium) */, long long list /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* p = ((void* (*)(unsigned int))(*(void**)&g_bnet_ModDetails_dtor_pItem))(0x170);
    long long v[2];
    v[0] = 0;
    v[1] = 0;
    Struct_141319500_t* t = (Struct_141319500_t*)sharedSession[1];
    if (t) {
        _InterlockedIncrement((volatile long*)&t->refCount);
        t = (Struct_141319500_t*)sharedSession[1];
    }
    unsigned char b = *flag;
    v[0] = *sharedSession;
    v[1] = (long long)t;
    return bnet_Legal_ListUnacceptedLegalDocumentsRequest_ctor(p, v, parameter, b, list, callback);
}

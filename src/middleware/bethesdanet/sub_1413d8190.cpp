// name: bnet::Catalog::NewListContentsRequest  // src: GUESS (confidence: medium) (allocates 0x23058 bytes and constructs the request; class from url /catalog/catalog/contents)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_143356368[];
extern "C" long long bnet_Catalog_ListContentsRequest_ctor(void*, void*, long long, int, long long);  // 141441770

// Allocates 0x23058-byte block, builds {source[0], source[1]} pair with addref, forwards to sub_141441770.
extern "C" long long sub_1413d8190(long long* source /* src: GUESS (medium) */, long long a2, unsigned char* a3, long long body /* src: GUESS (medium) */) {
    void* p = ((void* (*)(unsigned)) * (void**)g_bnet_ModDetails_dtor_pItem)(0x23058);
    __m128i z = _mm_setzero_si128();
    long long v[2];
    _mm_storeu_si128((__m128i*)v, z);
    long long t = source[1];
    if (t) {
        _InterlockedIncrement((volatile long*)(t + 8));
        t = source[1];
    }
    v[0] = source[0];
    v[1] = t;
    int b = *a3;
    return bnet_Catalog_ListContentsRequest_ctor(p, v, a2, b, body);
}

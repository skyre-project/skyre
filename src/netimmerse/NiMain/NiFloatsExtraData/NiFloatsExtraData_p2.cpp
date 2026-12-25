// NiFloatsExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatsExtraData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiFloatsExtraData.cpp.
#include "types/NiExtraData.h"
#include "types/NiFloatsExtraData.h"
#include <stdint.h>
#include "types/NiCloningProcess.h"
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess*);  // 140ef9840
typedef char* (*alloc_u32_fn)(long long);
extern "C" void crt_NiFree(const char* a);  // 140eaca30

// sub_140f112b0  name: NiFloatsExtraData::CopyMembers  // src: FO4_PDB (NiFloatsExtraData::CopyMembers, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.915), agrees with candidate rank 1)
// sub_140f112b0: copy a1's uint32 array (count at +0x18, data at +0x20) into a freshly allocated array on a2; else clear a2.
long long NiFloatsExtraData::CopyMembers(NiFloatsExtraData* dst /* src: GUESS (medium) */, NiCloningProcess* ctx /* src: GUESS (low) */) {
    SKD_FN(140f112b0);
    unsigned int cnt;  // src: GUESS (medium)
    unsigned int i;  // src: GUESS (medium)
    // parent class copy runs first, then the array is deep-copied
    NiExtraData_CopyMembers(this, dst, ctx);
    if (this->value != nullptr && (cnt = this->size) != 0) {
        dst->size = cnt;
        dst->value = ((alloc_u32_fn)crt_NiMalloc)(cnt << 2);
        i = 0;
        while (i < this->size) {
            ((uint32_t*)dst->value)[(size_t)i] =
                ((uint32_t*)this->value)[(size_t)i];
            i++;
        }
        return 0;
    } else {
        dst->value = 0;
        dst->size = 0;
        return 0;
    }
}

// sub_140f11720  name: NiFloatsExtraData::SetArray  // src: FO4_PDB (?SetArray@NiFloatsExtraData@@QEAAXIPEBM@Z, matched within its source file (tools: small pool), confidence: medium: score 18.8, gap 5.8)
// sub_140f11720: NiFloatsExtraData::SetArray
void NiFloatsExtraData::SetArray(unsigned int count /* src: GUESS (medium) */, const float* src /* src: GUESS (medium) */) {
    SKD_FN(140f11720);
    crt_NiFree((char*)this->value);
    if (src && count != 0) {
        this->size = count;
        this->value = (float*)crt_NiMalloc(4ULL * count);
        for (unsigned int i = 0; i < count; ++i) {
            // value is stored untyped in the header; access it as float array
            ((float*)this->value)[i] = src[i];
        }
    } else {
        this->size = 0;
        this->value = nullptr;
    }
}

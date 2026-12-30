// name: bnet::Mods::NewStartUploadResponse  // src: GUESS (confidence: low) (allocates 0x120 bytes: empty strings of an upload's answer)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14136ad90_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136ad90_p {
    long long begin;                    // 00  src: GUESS (low)
    long long end;                    // 08  src: GUESS (low)
    long long capacityEnd;                    // 10  src: GUESS (low)
    long long count;                    // 18  src: GUESS (low)
    char inlineItems;                         // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14136ad90_p) == 0x28, "Struct_14136ad90_p layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void* sub_14136ad90() {
    Struct_14136ad90_p* p = (Struct_14136ad90_p*)(*g_bnet_ModDetails_dtor_pItem)(0x120);
    p->begin = 0;
    p->end = 0;
    p->capacityEnd = 0;
    p->count = 0;
    p->inlineItems = 0;
    _ReadWriteBarrier();
    p->end = p->begin;
    return p;
}

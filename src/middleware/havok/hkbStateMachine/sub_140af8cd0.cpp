// name: hkbStateMachine::isTransitionInAbutmentRange  // src: FO4_PDB (order: between 140af8c70 and 140af8d30; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 79, here 78)
// Returns true when rec+0x40 is 0; otherwise (1.0f / rec+0x40) - t <= rec+0x44, where t is the float returned by
// obj's virtual +0xf8 (0 when obj is null). self (rcx) is not read.
#include "types/Struct_140af6700.h"
#include "global_names.h"  // global names

extern "C" float DAT_141b5be28;  // 1.0f

extern "C" char sub_140af8cd0(char* self, Struct_140af6700* rec, long long obj) {
    (void)self;
    float t = 0.0f;
    if (rec->unk40 == 0.0f)
        return 1;
    if (obj) {
        typedef float (*Fn)(void*);
        t = ((Fn)(*(void***)obj)[0xf8 / 8])((void*)obj);
    }
    return !((kFloat_1_copy10 / rec->unk40 - t) > rec->unk44);  // setbe: true for NaN too
}

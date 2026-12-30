// name: hkMemoryResourceHandle::hkMemoryResourceHandle  // src: LE_MAP (??0hkMemoryResourceHandle@@QAE@XZ, matched by call graph: the one unmatched callee of a matched caller)
#include "types/hkMemoryResourceHandle.h"
#include "global_names.h"
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419e6650[];

extern "C" hkMemoryResourceHandle* sub_140b32b50(hkMemoryResourceHandle* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    *(char**)self = hkMemoryResourceHandle_vftable;
    self->variant = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->references.data = 0;
    self->references.size = 0;
    self->references.capacityAndFlags = 0x80000000u;
    return self;
}

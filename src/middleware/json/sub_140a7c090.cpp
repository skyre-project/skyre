// name: std::stack<Json::Value*>::~stack  // src: GUESS (confidence: medium) (frees the blocks of the node stack, the map and the container's head)
// Frees the pointer-array container: releases element blocks, the array, and the header slot.
#include "types/Struct_140a7c090.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();

typedef void (*FreeFn)(void*, unsigned long long);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140a7c090(Struct_140a7c090* self) {
    long long unk20 = self->unk20;
    if (unk20) {
        do {
            --unk20;
            *(volatile long long*)&*(long long*)&self->unk20 = unk20;
        } while (unk20);
        self->unk18 = 0;
    }
    unsigned long long unk10 = self->blockCount;
    while (unk10) {
        --unk10;
        long long ptrSlot = ((long long*)self->blocks)[unk10];
        if (ptrSlot)
            ((FreeFn)operator_delete_sized)((void*)ptrSlot, 16);
    }
    long long unk08 = self->blocks;
    if (unk08) {
        unsigned long long sz = (unsigned long long)self->blockCount << 3;
        if (sz >= 0x1000) {
            if ((unsigned long long)(unk08 - *(long long*)(unk08 - 8) - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            unk08 = *(long long*)(unk08 - 8);
            sz += 0x27;
        }
        ((FreeFn)operator_delete_sized)((void*)unk08, sz);
    }
    self->blockCount = 0;
    self->blocks = 0;
    ((FreeFn)operator_delete_sized)((void*)self->unk00, 16);
    self->unk00 = 0;
}

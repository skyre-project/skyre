// name: Actor::ResetDeferredQueue  // src: GUESS (confidence: low) (drains a block list and free list, with a2 choosing whether nodes are freed or recycled; the name is)
// sub_1406bd7e0: counted cursor advance, node-list drain (dispatch on a2), then free-list drain.
#include "types/Struct_140218000.h"
#include "types/Struct_1406c29a0.h"
#include <windows.h>
extern "C" void NiPointer_Release_9adc0(void* p);  // 14019adc0
extern "C" long long sub_1406c29a0(void* listHead, char a2);
extern "C" void Free_e3eb0(void* unused, void* p);  // 140ce3eb0

// body: MUDCRAB (bscore/BSTObjectArena_6bd7e0.cpp)
extern "C" void sub_1406bd7e0(Struct_1406c29a0* self, unsigned char freeNodes /* src: GUESS (medium) */) {
    if (self->unk30) {
        do {
            NiPointer_Release_9adc0((void*)self->unk28);
            long long head = self->unk00;  // src: GUESS (low)
            self->unk28 += 8;
            if ((unsigned long long)self->unk28 >= (unsigned long long)(head + 0x80))
                sub_1406c29a0(self, freeNodes);
            --*(unsigned int*)&self->unk30;
        } while (self->unk30 != 0);
    }
    Struct_140218000* node = (Struct_140218000*)self->unk00;  // src: GUESS (low)
    if (node) {
        Struct_140218000* next;  // src: GUESS (low) [retyped next -> Struct_140218000: GUESS (confidence: low), read off the code]
        long long nextLink;  // src: GUESS (low)
        do {
            next = node->unk80;
            if ((long long)node == (long long)self->unk10) {
                self->unk20 = 0;
                nextLink = 0;
                self->unk08 = (long long)self;
                self->unk10 = 0;
            } else {
                nextLink = (long long)node->unk80;
            }
            self->unk28 = nextLink;
            if (freeNodes) {
                Free_e3eb0(self, node);
            } else {
                // recycle: push onto the free list
                *(long long*)&node->unk80 = self->unk18;
                self->unk18 = self->unk00;
            }
            self->unk00 = (long long)next;
            node = next;
        } while (next);
    }
    self->unk10 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk08 = (long long)self;
    if (freeNodes && self->unk18) {
        Struct_140218000* freeNode;  // src: GUESS (medium)
        Struct_140218000* freeNext;  // src: GUESS (medium) [retyped freeNext -> Struct_140218000: GUESS (confidence: low), read off the code]
        do {
            freeNode = (Struct_140218000*)self->unk18;
            freeNext = freeNode->unk80;
            Free_e3eb0(self, freeNode);
            self->unk18 = (long long)freeNext;
        } while (freeNext);
    }
}

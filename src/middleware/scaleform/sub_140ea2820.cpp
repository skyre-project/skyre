// name: GFxGlyphSlotQueue::splitGlyph  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.675; declared void GFxGlyphSlotQueue::splitGlyph(GFxGlyphDynaSlot *,bool,unsigned int))
// Splits a span node and inserts the new node into the manager's intrusive lists.
#include "types/GFxGlyphSlotQueue.h"
#include "types/Struct_140ea2820.h"
#include "types/Struct_140ea0ae0.h"
#include <stdint.h>

namespace {
// Struct_140ea2820_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea2820_node {
    char* unk00;                        // 00
    char* unk08;                        // 08
    unsigned char _pad_10[0x8];
    char* prev;                        // 18  src: GUESS (low)
    char* next;                        // 20  src: GUESS (low)
    char* activePrev;                        // 28  src: GUESS (medium)
    char* activeNext;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea2820_node) == 0x38, "Struct_140ea2820_node layout");
}

extern "C" void* GFxGlyphSlotQueue_initNewSlot(char* self, unsigned short* band, short startX, short startY);  // 140ea0510

extern "C" void sub_140ea2820(GFxGlyphSlotQueue* queue /* src: GUESS (medium) */, Struct_140ea0ae0* a2, char splitFront /* src: GUESS (medium) */, int16_t newLength /* src: GUESS (medium) */) {
    Struct_140ea2820* info = a2->glyphRoot;
    uint16_t* tbl = (uint16_t*)a2->band;
    uint16_t oldLen = info->unk2C;
    uint16_t start = info->unk28;
    int16_t diff = oldLen - newLength;
    Struct_140ea2820_node* node;

    if (splitFront) {
        node = (Struct_140ea2820_node*)GFxGlyphSlotQueue_initNewSlot((char*)queue, tbl, start, diff);
        Struct_140ea0ae0* prev = a2->prevInBand;
        node->next = (char*)a2;
        node->prev = (char*)prev;
        *(char**)&prev->nextInBand = (char*)node;
        a2->startX += (uint16_t)diff;
        uint16_t newStart = a2->startX;
        *(char**)&a2->prevInBand = (char*)node;
        info->unk28 = newStart;
    } else {
        node = (Struct_140ea2820_node*)GFxGlyphSlotQueue_initNewSlot((char*)queue, tbl, start + newLength, diff);
        Struct_140ea0ae0* next = a2->nextInBand;
        node->prev = (char*)a2;
        node->next = (char*)next;
        *(char**)&next->prevInBand = (char*)node;
        *(char**)&a2->nextInBand = (char*)node;
    }

    info->unk2C = newLength;
    a2->width -= (uint16_t)diff;

    Struct_140ea0ae0* list1 = (Struct_140ea0ae0*)&queue->SlotQueue;
    char* list1Next = (char*)list1->next;
    node->unk00 = (char*)list1;
    node->unk08 = list1Next;
    *(char**)list1->next = (char*)node;
    *(char**)&list1->next = (char*)node;

    Struct_140ea0ae0* list2 = (Struct_140ea0ae0*)&queue->ActiveSlots;
    ++queue->SlotQueueSize;
    char* list2Next = (char*)list2->nextActive;
    node->activeNext = list2Next;
    node->activePrev = (char*)list2;
    *(char**)&list2->nextActive->prevActive = (char*)node;
    *(char**)&list2->nextActive = (char*)node;
}

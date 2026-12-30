// name: GFxGlyphSlotQueue::CleanUpTexture  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.919, 1 matched callees agree; declared void GFxGlyphSlotQueue::CleanUpTexture(unsigned int))
// Processes and relinks matching nodes in the intrusive list at +0x48.
#include "types/Struct_140ea0ae0.h"
#include "types/GFxGlyphSlotQueue.h"
#include <stdint.h>

namespace {
// Struct_140e9eb10_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9eb10_cur {
    void* prev;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x30];
    unsigned short textureFlags;  // 40  src: GUESS (medium)
    unsigned char _pad_42[0x6];
};
static_assert(sizeof(Struct_140e9eb10_cur) == 0x48, "Struct_140e9eb10_cur layout");
}

extern "C" long long GFxGlyphSlotQueue_releaseSlot(char* self, Struct_140ea0ae0* slot);  // 140ea2440

extern "C" void sub_140e9eb10(GFxGlyphSlotQueue* self /* src: GUESS (medium) */, int textureTag /* src: GUESS (medium) */) {
    Struct_140e9eb10_cur* head = (Struct_140e9eb10_cur*)&self->SlotQueue;
    Struct_140ea0ae0* cur = (Struct_140ea0ae0*)self->slotQueueTail;
    if ((Struct_140e9eb10_cur*)cur != head) {
        do {
            uint16_t tag = cur->textureIndexAndState;
            Struct_140ea0ae0* next = cur->next;
            if ((int)(tag & 0x3FFFu) == textureTag) {
                GFxGlyphSlotQueue_releaseSlot((char*)self, cur);
                cur->prev->next = cur->next;
                *(char**)cur->next = (char*)cur->prev;
                *(void**)&cur->next = head->next;
                *(void**)&cur->prev = head;
                *(char**)head->next = (char*)cur;
                head->next = cur;
            }
            cur = next;
        } while ((Struct_140e9eb10_cur*)cur != head);
    }
}

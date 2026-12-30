// name: FreeMarketplaceResources  // src: GUESS (confidence: medium) (frees the list nodes that LoadMarketplaceResource builds: name, file buffer, registered image)
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks a singly linked list at *a1, releasing each node's owned blocks and the node itself (size 0x38), then nulls *a1.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140126bc0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140126bc0_v2 {
    unsigned char _pad_0[0x8];
    char* nameBuffer;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    char* buffer;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned char texture[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* next;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140126bc0_v2) == 0x38, "Struct_140126bc0_v2 layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void ReleaseMenuTexture(void** slot);  // 1415d4d00

extern "C" void sub_140126bc0(void** a1) {
    Struct_140126bc0_v2* object = (Struct_140126bc0_v2*)*a1;
    if (object) {
        char* unk30;
        do {
            unk30 = object->next;
            char* unk18 = object->buffer;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(unk18, false);
            ReleaseMenuTexture((void**)&object->texture);
            char* unk08 = object->nameBuffer;
            if (unk08) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(unk08, false);
                object->nameBuffer = nullptr;
            }
            operator_delete_sized(object, 0x38);
            object = (Struct_140126bc0_v2*)unk30;
        } while (unk30);
        *a1 = nullptr;
    } else {
        *a1 = nullptr;
    }
}

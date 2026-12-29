// name: ActorMagicCaster::SaveDwordListGlobal  // src: GUESS (confidence: low) (writes a count, then copies each dword of a global buffer to the save buffer; caller is PlayerCharac)
// sub_1405c1650: call sub_140639cd0 with the global count, then forward each dword of the global buffer to sub_140639f00.
#include "types/BGSSaveGameBuffer.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct BGSSaveGameBuffer;

// Opaque_1405c1650_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c1650_unused2;

extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned int n, int elementSize, int a5);  // 140639f00
extern "C" unsigned DAT_1420b4890;
extern "C" int DAT_1420b4880;
extern "C" char DAT_1420b4888[];

extern "C" void sub_1405c1650(BGSSaveGameBuffer* self /* src: GUESS (medium) */, Opaque_1405c1650_unused2* unused2 /* src: GUESS (low) */, void* listPtr /* src: GUESS (low) */, void* auxPtr /* src: GUESS (low) */) {
    uint32_t count = g_ActorMagicCaster_LoadHandleList_BSTArrayBase;  // src: GUESS (medium) global dword count
    self->SaveVariableSizedValue(count, listPtr, auxPtr);
    if (count) {
        size_t byteOffset = 0;  // src: GUESS (medium) offset into the global buffer
        do {
            // Global may be stored inline or behind a pointer depending on DAT_1420b4880's sign.
            char* dataBase = g_ActorMagicCaster_data_2 >= 0 ? *(char**)g_ActorMagicCaster_SetCurrentSpellImpl_data : g_ActorMagicCaster_SetCurrentSpellImpl_data;  // src: GUESS (medium)
            uint32_t dword = *(uint32_t*)(dataBase + byteOffset);  // src: GUESS (medium)
            BGSSaveGameBuffer_SaveDataEndian(self, &dword, 4, 4, 0);
            byteOffset += 4;
            --count;
        } while (count);
    }
}

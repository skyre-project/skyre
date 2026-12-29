// name: GFxTextEditorKit::OnKeyUp  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.750; declared bool GFxTextEditorKit::OnKeyUp(int,GFxSpecialKeysState const &))
#include "types/GFxTextEditorKit.h"
#include "types/GFxSpecialKeysState.h"

// sub_140e52c20: if this->+0x20 yields object r via sub_140d91390 with r->dword==3 and flags word +0x88 has 0x42 set, clear bit 0x40; returns 1.
extern "C" void* FindEntryByKeyTypeAndFlags(void* obj, int key, unsigned char* a3, int type);  // 140d91390

extern "C" char sub_140e52c20(GFxTextEditorKit* self /* src: GUESS (high) */, int mode /* src: GUESS (low) */, GFxSpecialKeysState* outBuf /* src: GUESS (low) */) {
    void* obj = ((void*)self->pKeyMap);  // src: GUESS (medium)
    if (obj) {
        int* entry = (int*)FindEntryByKeyTypeAndFlags(obj, mode, (unsigned char*)outBuf, 1);  // src: GUESS (medium)
        if (entry) {
            if (*entry == 3) {
                // Flags word at +0x88 is not in the header prefix; accessed by offset.
                unsigned short flags = *(unsigned short*)&self->Flags;  // src: GUESS (low)
                if ((flags & 0x42) == 0x42)
                    *(unsigned short*)&self->Flags = flags & 0xFFBF;
            }
        }
    }
    return 1;
}

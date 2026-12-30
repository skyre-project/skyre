// name: UIListMenu::SetFocusedEntry  // src: GUESS (confidence: medium) (unfocuses old entry and focuses new via vtable +0x78, stores focus index at +0x70)
// UI menu focus setter: updates focus index/state at +0x70..+0x78 and notifies the entries at the vector +0x58.
#include <windows.h>
#include "global_names.h"  // global names
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

namespace {
// Struct_141613020_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141613020_base {
    unsigned char _pad_0[0x58];
    void* entries;                        // 58  src: GUESS (low)
    long long entriesEnd;                    // 60  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    int focusIndex;                          // 70  src: GUESS (medium)
    int focusBase;                          // 74  src: GUESS (low)
    int focusStep;                          // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_141613020_base) == 0x80, "Struct_141613020_base layout");
}

extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0: DispatchUIEvent
extern "C" char DAT_141b58fa0[];
extern "C" float DAT_141b5c090;

extern "C" void sub_141613020(Struct_141613020_base* self /* src: GUESS (medium) */, int focusBase /* src: GUESS (low) */, int focusStep /* src: GUESS (low) */) {
    Struct_141613020_base* base = self;  // src: GUESS (medium) menu object
    int newFocus = focusBase + 4 * focusStep;  // src: GUESS (low) combined focus index
    int curFocus = base->focusIndex;  // src: GUESS (medium) current focus index
    if ((float)newFocus != (float)curFocus) {
        char* entries = (char*)base->entries;  // src: GUESS (medium) entry vector begin
        long long count = (base->entriesEnd - (long long)entries) >> 3;  // src: GUESS (medium) entry count
        float countF = count;  // src: GUESS (low) count as float
        if (count < 0)
            countF = countF + kFloat_1p844674e19;  // corrects the float conversion for large unsigned counts
        if ((float)newFocus < countF) {
            if (curFocus >= 0 && (unsigned long long)curFocus < (unsigned long long)count) {
                void* prevEntry = *(void**)(entries + (unsigned long long)curFocus * 8);  // src: GUESS (medium) previously focused entry
                (*(void (**)(void*, unsigned char))(*(char**)prevEntry + 0x78))(prevEntry, 0);  // unfocus previous
            }
            base->focusStep = focusStep;
            base->focusBase = focusBase;
            base->focusIndex = newFocus;
            SendMarketplaceEvent_c1cc0(3u, str_UIMenuFocus_copy2, 0, 0);
            if (base->focusIndex >= 0) {
                char* entriesNow = (char*)base->entries;  // src: GUESS (medium) entry vector begin
                unsigned long long index = base->focusIndex;  // src: GUESS (medium) new focus index
                if (index < (unsigned long long)((base->entriesEnd - (long long)entriesNow) >> 3)) {
                    void* newEntry = *(void**)(entriesNow + index * 8);  // src: GUESS (medium) newly focused entry
                    (*(void (**)(void*, unsigned char))(*(char**)newEntry + 0x78))(newEntry, 1);  // focus new
                }
            }
        }
    }
}

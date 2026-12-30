// name: UI_Text::SetStartMenuFont  // src: GUESS (confidence: high) (sets the font name to $StartMenuFont when different and drops the cached text object)
#include "types/Struct_1415cbf60.h"
#include "global_names.h"  // global names
extern "C" int crt_strcmp(const char*, const char*);  // 1415a990c
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void BSFixedString_Set(void*, const char*);  // 140cfd440
extern "C" char str_141b584c8[];
// Compares the string at the tagged pointer in +0xb0 (low 2 bits masked off) against str_141b584c8.
extern "C" void sub_1415f5330(Struct_1415cbf60* self /* src: GUESS (medium) */) {
    if (crt_strcmp((const char*)((self->unkB0 & 0xfffffffffffffffcULL) + 0xc), str_StartMenuFont) != 0) {
        // Release the object at +0xd8 before clearing the slot.
        if (self->cachedText != 0) GRefCountNTSImpl_Release(self->cachedText);
        self->cachedText = 0;
        BSFixedString_Set(&self->unkB0, str_StartMenuFont);
    }
}

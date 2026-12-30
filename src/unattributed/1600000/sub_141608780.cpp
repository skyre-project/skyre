// name: CachedFixedString::SetIfChanged  // src: GUESS (confidence: low) (compares str to BSFixedString at self+0xB0, on mismatch releases self+0xD8 and calls BSFixedString::)
#include <windows.h>

namespace {
// Struct_141608780_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141608780_self {
    unsigned char _pad_0[0xB0];
    unsigned long long cachedText;  // B0  src: GUESS (medium)
    unsigned char _pad_B8[0x20];
    void* cachedRef;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_141608780_self) == 0xE0, "Struct_141608780_self layout");
}

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void BSFixedString_Set(void* self, const char* str);  // 140cfd440

typedef unsigned char* (*RetFn_140cfd440)(unsigned long long* self, const char* str);

// Cache-key string lookup: compare against the entry at self+0xB0, release self+0xD8 and re-insert on miss.
extern "C" unsigned char* sub_141608780(Struct_141608780_self* self /* src: GUESS (medium) */, char* str /* src: GUESS (high) */) {
    unsigned char* entryChars = (unsigned char*)((self->cachedText & 0xFFFFFFFFFFFFFFFCull) + 0xC);  // src: GUESS (medium)
    long long strOffset = str - (char*)entryChars;  // src: GUESS (medium)
    int strChar;  // src: GUESS (low)
    int cmpResult;  // src: GUESS (low)
    do {
        strChar = entryChars[strOffset];
        cmpResult = *entryChars - strChar;
        if (cmpResult)
            break;
        ++entryChars;
    } while (strChar);
    if (cmpResult) {
        void* handle = self->cachedRef;  // src: GUESS (medium)
        if (handle)
            GRefCountNTSImpl_Release(handle);
        self->cachedRef = 0;
        return ((RetFn_140cfd440)&BSFixedString_Set)(&self->cachedText, str);
    }
    return entryChars;  // src: GUESS (low)
}

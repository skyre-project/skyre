// name: hkpPhantom::removePhantomListener  // src: HAVOK_SDK (declared in hkpPhantom.h; takes the pointer out of the array at +0xE0 and keeps the order)
// sub_140b6f620 -- remove a pointer from the hkArray<T*> at +0xe0 (size +0xe8) keeping the order (removeAtAndCopy,
// inlined): linear search for `key`; index -1 when absent -- retail still decrements the size and shifts from index
// -1 then (the callers only pass registered keys; quirk kept). Callers: hkpCharacterProxy sub_140b9cb80 /
// sub_140b9cef0 / sub_140b9f720 (listener removal). Written from the retail asm (cover3, 2026-11-22: was a STUB SKIP
// on the dragon scenario).
#include "types/hkpPhantom.h"
extern "C" void** sub_140b6f620(hkpPhantom* self, void* key) {
    int n = self->phantomListeners.size;
    int idx = 0;
    void** arr = (void**)self->phantomListeners.data;
    long long i = 0;
    if (n > 0) {
        for (; i < n; ++i, ++idx)
            if (arr[i] == key) goto found;
    }
    idx = -1;
found:
    self->phantomListeners.size -= 1;
    int bytes = (self->phantomListeners.size - idx) * 8;
    void** p = (void**)self->phantomListeners.data + idx;
    if (bytes > 0) {
        unsigned cnt = ((unsigned)(bytes - 1) >> 3) + 1;
        do {
            p[0] = p[1];
            ++p;
        } while (--cnt);
    }
    return p;
}

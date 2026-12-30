// name: hkpCharacterProxy::removeCharacterProxyListener  // src: HAVOK_SDK (declared in hkpCharacterProxy.h; array at +0xC8, the last one takes its place)
// sub_140b9e470 -- remove a pointer from the hkArray<T*> at +0xc8 (size +0xd0), unordered (removeAt: the last
// element moves into the hole): linear search for `key`, index -1 when absent (retail then still decrements the size
// and, unless the new size equals -1, copies the last element to index -1 -- quirk kept). Caller: sub_141097430
// (shared/havok). Written from the retail asm (cover3, 2026-11-22: was a STUB SKIP on the dragon scenario).

namespace {
// Struct_140b9e470_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpCharacterProxy at the same offsets
struct Struct_140b9e470_self {
    unsigned char _pad_0[0xC8];
    void* listeners;                        // C8
    int listenerCount;                          // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_140b9e470_self) == 0xD8, "Struct_140b9e470_self layout");
}
extern "C" void sub_140b9e470(Struct_140b9e470_self* self, void* key) {
    long long n = self->listenerCount;
    int idx = 0;
    if (n > 0) {
        void** arr = (void**)self->listeners;
        for (long long i = 0; i < n; ++i, ++idx)
            if (arr[i] == key) goto found;
    }
    idx = -1;
found:
    self->listenerCount -= 1;
    long long last = self->listenerCount;
    if ((int)last != idx) {
        void** arr = (void**)self->listeners;
        arr[idx] = arr[last];
    }
}

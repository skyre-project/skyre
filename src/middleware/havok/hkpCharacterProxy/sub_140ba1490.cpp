// name: hkpCharacterProxy::triggerVolumeTouched  // src: HAVOK_SDK (declared in hkpCharacterProxy.h; marks a volume in the tagged list or adds it with the mark)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ba1490: scan a tagged-pointer array for a2 (setting bit 0 on a hit); otherwise append a2|1 if capacity allows. Returns found.
namespace {
struct Arr140ba1490 {
    unsigned long long* data;
    int size;
    unsigned cap;
};

}  // namespace
extern "C" char sub_140ba1490(void* self, unsigned long long triggerVolume, Arr140ba1490* s) {
    (void)self;
    long long n = s->size;
    char found = 0;
    long long i = 0;
    if (n > 0) {
        do {
            if ((s->data[i] & 0xFFFFFFFFFFFFFFFEull) == triggerVolume) {
                found = 1;
                s->data[i] |= 1ull;
            }
            ++i;
        } while (i < n);
    }
    if (!found) {
        unsigned long long taggedVolume = triggerVolume | 1ull;
        int size = s->size;
        unsigned r = s->cap & 0x3FFFFFFFu;
        if (size < (int)r) {
            s->data[size] = taggedVolume;
            ++s->size;
        }
    }
    return found;
}

// name: hkpPhantom::removePhantomOverlapListener  // src: HAVOK_SDK (the hkpPhantom method that takes a listener out of overlapListeners, the array at +0xD0; hkpBroadPhaseBorder::deactivate, sub_140b7caa0, calls it for each of its six phantoms)
// sub_140b6f710: takes an overlap listener out of the phantom's list; the ones behind it move up.
#include "types/hkpPhantom.h"

extern "C" void sub_140b6f710(hkpPhantom* self /* src: GUESS (high) */, hkpPhantomOverlapListener* listener /* src: GUESS (high) */) {
    clib::hkArrayOf<hkpPhantomOverlapListener*>& listeners = self->overlapListeners;
    int index = -1;  // as retail: a listener that is not there works from the place before the array
    for (int i = 0; i < listeners.size; ++i) {
        if (listeners.items[i] == listener) {
            index = i;
            break;
        }
    }
    const int count = --listeners.size;
    for (int i = index; i < count; ++i)
        listeners.items[i] = listeners.items[i + 1];
}

// name: hkAvoidBox::removeOverlappingCollidable  // src: HAVOK_SDK (vtable slot 0xa of hkAvoidBox, declared by hkpPhantom: void removeOverlappingCollidable(hkpCollidable* collidable))
// Finds a2 in the pointer array (+0x110, count +0x118), tells every listener (+0xd0, count +0xd8, newest first,
// vfunc +8) with {this, a2, found}; when found and the optional global hook DAT_143337a00 agrees, removes the
// entry by moving the last one into its slot, in both parallel arrays.
#include "types/hkAvoidBox.h"

extern "C" void* DAT_143337a00;

namespace {
struct RemoveEvent {
    char* owner;                        // +0x00
    void* item;                         // +0x08
    bool found;                         // +0x10
};
}  // namespace

extern "C" void sub_14108db90(hkAvoidBox* self, void* item) {
    int index = 0;
    {
        long long n = self->overlappingCollidables.size;
        bool hit = false;
        if (n > 0) {
            void** p = (void**)self->overlappingCollidables.data;
            long long i = 0;
            do {
                if (*p == item) {
                    hit = true;
                    break;
                }
                ++index;
                ++i;
                ++p;
            } while (i < n);
        }
        if (!hit)
            index = -1;
    }

    bool found = index >= 0;
    RemoveEvent ev;
    ev.item = item;
    ev.owner = (char*)self;
    ev.found = found;
    for (long long i = self->overlapListeners.size - 1; i >= 0; --i) {
        void** listener = (((void***)self->overlapListeners.data))[i];
        if (listener)
            ((void (*)(void*, RemoveEvent*))(*(void***)listener)[1])(listener, &ev);
    }

    if (!found)
        return;
    bool (*hook)(char*, void*, int) = (bool (*)(char*, void*, int))DAT_143337a00;
    if (hook && !hook((char*)self, item, 1))
        return;

    long long count = self->overlappingCollidables.size;
    self->overlappingCollidables.size = (int)count - 1;
    if ((int)count - 1 != index) {
        void** arr = (void**)self->overlappingCollidables.data;
        arr[index] = arr[count - 1];
    }
    if ((int)self->collidableAreaCount > index) {
        long long count2 = (int)self->collidableAreaCount;
        *(int*)&self->collidableAreaCount = (int)count2 - 1;
        if ((int)count2 - 1 != index) {
            int* arr2 = (int*)(void*)self->collidableAreas;
            arr2[index] = arr2[count2 - 1];
        }
    }
}

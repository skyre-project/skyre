// name: FilterSideBar::SetSelectedEntry  // src: GUESS (confidence: low) (bounds-checks index against vector at unk68/unk70, stores it in unk9C, notifies two children via vfu)
// ArrowScroller focus update: validates menu index, updates focus slot and notifies two ArrowScroller children via vfunc 0x28.
#include "types/FilterSideBar.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14161d780_retval: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161d780_retval {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14161d780_retval) == 0x30, "Struct_14161d780_retval layout");
}

// Opaque_14161d780_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14161d780_arg3;

// Opaque_14161d780_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14161d780_arg4;

namespace {
// Struct_14161d780_argBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161d780_argBytes {
    unsigned long long retval;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int index;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14161d780_argBytes) == 0x10, "Struct_14161d780_argBytes layout");
}

extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0
extern "C" char DAT_141b58fa0[];
extern "C" char DAT_141b59b80[];

extern "C" unsigned long long sub_14161d780(FilterSideBar* self /* src: GUESS (high) */, Struct_14161d780_argBytes* args /* src: GUESS (medium) */) {
    Struct_14161d780_argBytes* argBytes = args;  // src: GUESS (low)
    long long begin = (long long)self->itemsBegin;  // src: GUESS (medium)
    long long end = (long long)self->itemsEnd;  // src: GUESS (medium)
    long long index = argBytes->index;  // src: GUESS (medium)
    unsigned long long retval = (unsigned long long)(end - begin) >> 3;  // src: GUESS (medium)
    // index must be inside the entry vector (count = (end - begin) / 8)
    if (retval > (unsigned long long)index) {
        retval = argBytes->retval;
        // only proceed if the entry at index matches args and it is a real change
        if (**(unsigned long long**)(begin + 8 * index) == argBytes->retval &&
            self->selectedIndex != (int)index) {
            self->selectedIndex = index;
            Opaque_14161d780_arg3* arg3;  // src: GUESS (low)
            Opaque_14161d780_arg4* arg4;  // src: GUESS (low)
            SendMarketplaceEvent_c1cc0(3, str_UIMenuFocus_copy2, arg3, arg4);
            char* notifyA = (char*)self->downArrow;  // src: GUESS (medium)
            // first child: true when focus is not on the last entry
            unsigned char flag = (unsigned long long)(long long)self->selectedIndex <  // src: GUESS (low)
                                 (unsigned long long)((((long long)self->itemsEnd - (long long)self->itemsBegin) >> 3) - 1);  // src: GUESS (low)
            if (*(char**)notifyA == ArrowScroller_vftable)
                notifyA[8] = flag;
            else
                (*(void (**)(void*, unsigned char))(*(char**)notifyA + 0x28))(notifyA, flag);
            // second child: true when focus is past the first entry
            char* notifyB = (char*)self->upArrow;  // src: GUESS (medium)
            flag = self->selectedIndex > 0;
            retval = *(unsigned long long*)notifyB;
            if (*(char**)notifyB == ArrowScroller_vftable)
                notifyB[8] = flag;
            else
                return (*(unsigned long long (**)(void*, unsigned char))((Struct_14161d780_retval*)retval)->unk28)(notifyB, flag);
        }
    }
    return retval;  // src: GUESS (low)
}

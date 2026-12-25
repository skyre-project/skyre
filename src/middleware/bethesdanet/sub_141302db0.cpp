// name: std::_Destroy_range  // src: GUESS (confidence: high) (destroys a range of shared pointers)
// Gives back the shares that the pointers [first, last) hold.
#include "bnet_shared_ptr.h"
#include "bnet_support.h"

extern "C" void sub_141302db0(msvc::SharedPointer* first, msvc::SharedPointer* last) {
    bnet::DestroyItems(first, last, [](msvc::SharedPointer* item) {
        if (item->count)
            item->count->Release();
    });
}

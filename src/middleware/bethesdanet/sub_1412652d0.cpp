// name: std::_Destroy_range<std::shared_ptr>  // src: GUESS (confidence: high) (Release loop over [a1,a2) 16-byte shared-ptr records: dec use count, dispose at 0, dec weak, destroy at 0)
// Release loop over [a1,a2) 16-byte shared-ptr records: dec use count, dispose at 0, dec weak, destroy at 0.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1412652d0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412652d0_p {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412652d0_p) == 0x10, "Struct_1412652d0_p layout");
}

extern "C" __int64 sub_1412652d0(__int64 rangeStart /* src: GUESS (medium) */, __int64 rangeEnd /* src: GUESS (medium) */) {
    __int64 result = 0;
    if (rangeStart != rangeEnd) {
        Struct_1412652d0_p* p = (Struct_1412652d0_p*)rangeStart;
        do {
            volatile long* ctl = *(volatile long**)&p->controlBlock;
            if (ctl) {
                result = (unsigned int)_InterlockedExchangeAdd(ctl + 2, -1);
                if ((int)result == 1) {
                    (*(void (**)(void*))(*(char**)ctl + 0x0))((void*)ctl);
                    result = (unsigned int)_InterlockedExchangeAdd(ctl + 3, -1);
                    if ((int)result == 1)
                        result = (*(__int64 (**)(void*))(*(char**)ctl + 0x8))((void*)ctl);
                }
            }
            ++p;
        } while ((char*)p != (char*)rangeEnd);
    }
    return result;
}

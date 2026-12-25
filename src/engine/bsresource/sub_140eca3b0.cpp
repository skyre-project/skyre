// name: BSTSmartPointer::operator=  // src: GUESS (confidence: medium) (intrusive refcount at +0, release calls sub_140eca520)
// sub_140eca3b0 -- atomic intrusive smart-pointer assignment (refcount at +0); on last release call sub_140eca520(old, 1).
#include <intrin.h>
extern "C" char* BSResource_ArchiveStream_dtor_ca520(void*, unsigned int);  // 140eca520
extern "C" int** sub_140eca3b0(int** self, int* newObj /* src: GUESS (medium) */) {
    int* oldObj = *self;  // src: GUESS (medium)
    if (newObj != oldObj) {
        if (newObj) _InterlockedIncrement((long*)newObj);
        *self = newObj;
        if (oldObj) {
            if (_InterlockedExchangeAdd((long*)oldObj, -1) == 1) BSResource_ArchiveStream_dtor_ca520(oldObj, 1);
        }
    }
    return self;
}

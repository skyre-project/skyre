// name: BSTArray<BSTSmartPointer<TESCameraState,BSTSmartPointerIntrusiveRefCount>,BSTSmallArrayHeapAllocator<104> >::Remove  // src: FO4_PDB (?Remove@?$BSTArray@V?$BSTSmartPointer@VTESCameraState@@UBSTSmartPointerIntrusiveRefCount@@@@V?$BSTSmallArrayHeapAllocator@$0GI@@@@@QEAAXII@Z, best candidate within its source file (tools: small pool), confidence: low: score 11.8, 11.8 above the next one)
// sub_1408fc9b0 -- BSTSmallArray<NiPointer<T>>::erase_range(start, n): drop the refs of the removed
// elements (deleting-dtor via vtbl[0](obj,1) on last ref), then close the gap with sub_140ce0980.
// Sign bit of the first dword = elements stored inline at +8, else +8 holds a heap pointer.
#include <intrin.h>
extern "C" void BSTArrayBase_MoveItems(void* cnt, void* data, int start, int end, int tail, int elemSize);  // 140ce0980

static __forceinline void relObj(long long* o) {
    if (o != 0) {
        if (_InterlockedExchangeAdd((long*)(o + 1), -1) == 1) ((void (*)(void*, int))((void**)*o)[0])(o, 1);
    }
}

namespace {
// the first element: the inline block when the sign bit of the first dword is set, else the heap pointer
long long* GetData_1408fc9b0(int* arr) {
    return arr[0] < 0 ? (long long*)(arr + 2) : *(long long**)(arr + 2);
}

// gives back the references of a run of elements
void ReleaseStates_1408fc9b0(long long* first, unsigned int count) {
    for (unsigned int i = 0; i < count; ++i) {
        relObj((long long*)*first);
        ++first;
    }
}
}

// body: MUDCRAB (skyrim/camera/CameraStateList_8fc9b0.cpp)
extern "C" void sub_1408fc9b0(int* arr /* src: GUESS (medium) */, unsigned int start /* src: GUESS (medium) */, unsigned int n /* src: GUESS (medium) */) {
    unsigned int size = arr[0x1c];  // src: GUESS (medium)
    if (n == size) {
        if (GetData_1408fc9b0(arr)) {
            ReleaseStates_1408fc9b0(GetData_1408fc9b0(arr), size);
            arr[0x1c] = 0;
        }
        return;
    }
    ReleaseStates_1408fc9b0(GetData_1408fc9b0(arr) + start, n);
    unsigned int moved = arr[0x1c] - start - n;
    BSTArrayBase_MoveItems(arr + 0x1c, GetData_1408fc9b0(arr), start, start + n, moved, 8);
    arr[0x1c] = arr[0x1c] - n;
}

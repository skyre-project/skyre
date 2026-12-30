// name: std::_Adjust_heap<std::shared_ptr>_1412679c0  // src: GUESS (confidence: high) (std::_Adjust_heap over 16-byte std::shared_ptr elements)
// sub_1412679c0: std::_Adjust_heap over 16-byte std::shared_ptr elements
#include <intrin.h>
#include <stdint.h>

extern "C" __int64 std_Adjust_heap_67e50(__int64 a1, __int64 holeIndex, __int64 rootIndex, __int64* valuePtr);  // 141267e50

namespace {

struct RefCountBase {
    void** vtbl;
    volatile long uses;
    volatile long weaks;
};

struct Elem {
    __int64 ptr;
    RefCountBase* rep;
};

struct SharedTemp {
    __int64 ptr;
    RefCountBase* rep;

    __forceinline SharedTemp(const Elem& src) {
        if (src.rep)
            _InterlockedIncrement(&src.rep->uses);
        ptr = src.ptr;
        rep = src.rep;
    }

    __forceinline ~SharedTemp() {
        if (rep) {
            if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {
                (*(void(__fastcall**)(RefCountBase*))rep->vtbl)(rep);
                if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1)
                    (*(void(__fastcall**)(RefCountBase*))((char*)rep->vtbl + 8))(rep);
            }
        }
    }
};

__forceinline void MoveAssign(Elem& dst, Elem& src) {
    RefCountBase* newRep = src.rep;
    __int64 newPtr = src.ptr;
    src.ptr = 0;
    src.rep = nullptr;
    dst.ptr = newPtr;
    RefCountBase* oldRep = dst.rep;
    dst.rep = newRep;
    if (oldRep) {
        if (_InterlockedExchangeAdd(&oldRep->uses, -1) == 1) {
            (*(void(__fastcall**)(RefCountBase*))oldRep->vtbl)(oldRep);
            if (_InterlockedExchangeAdd(&oldRep->weaks, -1) == 1)
                (*(void(__fastcall**)(RefCountBase*))((char*)oldRep->vtbl + 8))(oldRep);
        }
    }
}

__forceinline bool CompareLess(SharedTemp a, SharedTemp b) {
    return *(__int64*)(a.ptr + 0x18) < *(__int64*)(b.ptr + 0x18);
}

}  // namespace

extern "C" __int64 sub_1412679c0(Elem* first, __int64 hole, __int64 bottom, __int64* val, char pred) {
    __int64 top = hole;
    __int64 idx = hole;
    __int64 maxNonLeaf = (bottom - 1) >> 1;
    while (idx < maxNonLeaf) {
        __int64 child = 2 * idx + 2;
        if (CompareLess(first[child], first[child - 1]))
            --child;
        MoveAssign(first[hole], first[child]);
        hole = child;
        idx = child;
    }
    if (idx == maxNonLeaf && (bottom & 1) == 0) {
        MoveAssign(first[hole], first[bottom - 1]);
        hole = bottom - 1;
    }
    typedef __int64(__fastcall * PushHeapFn)(__int64, __int64, __int64, __int64*, char);
    return ((PushHeapFn)(void*)&std_Adjust_heap_67e50)((__int64)first, hole, top, val, pred);
}

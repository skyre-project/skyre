// name: std::_Adjust_heap_141267e50  // src: GUESS (confidence: high) (moves the larger child up until the hole is at the bottom, then puts the value in with _Push_heap)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_141267e50_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141267e50_v13 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141267e50_v13) == 0xC, "Struct_141267e50_v13 layout");
}

namespace {
// Struct_141267e50_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141267e50_v22 {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141267e50_v22) == 0x10, "Struct_141267e50_v22 layout");
}

namespace {
// Struct_141267e50_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141267e50_v9 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141267e50_v9) == 0xC, "Struct_141267e50_v9 layout");
}

namespace {
// Struct_141267e50_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141267e50_v11 {
    unsigned char _pad_0[0x18];
    long long sortKey;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141267e50_v11) == 0x20, "Struct_141267e50_v11 layout");
}

namespace {
struct Elem {
    __int64 p;
    char* c;
};

__forceinline void relUse(char* c) {
    if (c && _InterlockedExchangeAdd((volatile long*)(c + 8), -1) == 1) {
        (*(void (**)(void*))(*(char**)c))(c);
        if (_InterlockedExchangeAdd((volatile long*)(c + 0xC), -1) == 1)
            (*(void (**)(void*))(*(char**)c + 8))(c);
    }
}
}

extern "C" __int64 sub_141267e50(Elem* e, __int64 holeIndex /* src: GUESS (medium) */, __int64 rootIndex /* src: GUESS (medium) */, __int64* valuePtr /* src: GUESS (medium) */) {
    __int64 result;
    __int64 parentIndex;
    if (rootIndex < holeIndex) {
        do {
            Struct_141267e50_v9* valueBlock = (Struct_141267e50_v9*)valuePtr[1];
            parentIndex = (holeIndex - 1) >> 1;
            if (valueBlock) {
                _InterlockedIncrement((volatile long*)&valueBlock->refCount);
                valueBlock = (Struct_141267e50_v9*)valuePtr[1];
            }
            Struct_141267e50_v11* value = (Struct_141267e50_v11*)valuePtr[0];
            __int64 savedValue = (__int64)value;
            Elem* element = &e[parentIndex];
            Struct_141267e50_v13* parentBlock = (Struct_141267e50_v13*)element->c;
            if (parentBlock) {
                _InterlockedIncrement((volatile long*)&parentBlock->refCount);
                parentBlock = (Struct_141267e50_v13*)element->c;
                value = (Struct_141267e50_v11*)savedValue;
            }
            __int64 parentKey = *(__int64*)(*(char**)element + 0x18);
            __int64 unk18 = value->sortKey;
            relUse((char*)parentBlock);
            relUse((char*)valueBlock);
            if (parentKey >= unk18)
                break;
            char* movedBlock = element->c;
            __int64 movedObject = element->p;
            element->p = 0;
            element->c = 0;
            Elem* dst = &e[holeIndex];
            dst->p = movedObject;
            char* releasedBlock = dst->c;
            dst->c = movedBlock;
            relUse(releasedBlock);
            holeIndex = parentIndex;
        } while (rootIndex < parentIndex);
    }
    char* insertedBlock = (char*)valuePtr[1];
    Elem* dst = &e[holeIndex];
    result = valuePtr[0];
    valuePtr[0] = 0;
    valuePtr[1] = 0;
    dst->p = result;
    Struct_141267e50_v22* oldBlock = (Struct_141267e50_v22*)dst->c;
    dst->c = insertedBlock;
    if (oldBlock) {
        result = _InterlockedExchangeAdd((volatile long*)&oldBlock->refCount, -1);
        if ((int)result == 1) {
            result = (*(__int64 (**)(void*))(oldBlock->vtbl))(oldBlock);
            if (_InterlockedExchangeAdd((volatile long*)&oldBlock->weakCount, -1) == 1)
                return (*(__int64 (**)(void*))(oldBlock->vtbl + 8))(oldBlock);
        }
    }
    return result;
}

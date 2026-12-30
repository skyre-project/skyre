// name: bnet::UserRegistry::FindKey  // src: GUESS (confidence: medium) (goes through the locked player map for the given user object and returns its key, 0 if absent)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141305380: SRW-locked tree scan over a node list keyed by a1; returns node value at +0x20 or 0.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141305380_j: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305380_j {
    char* left;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x11];
    unsigned char isNil[0x7];  // 19  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141305380_j) == 0x20, "Struct_141305380_j layout");
}

namespace {
// Struct_141305380_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305380_v10 {
    char* left;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x11];
    unsigned char isNil[0x7];  // 19  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141305380_v10) == 0x20, "Struct_141305380_v10 layout");
}

namespace {
// Struct_141305380_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305380_v8 {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141305380_v8) == 0x10, "Struct_141305380_v8 layout");
}

namespace {
// Struct_141305380_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305380_i {
    unsigned char _pad_0[0x8];
    char* parent;                        // 08  src: GUESS (medium)
    char* right;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    unsigned char isNil[0x7];  // 19  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141305380_i) == 0x20, "Struct_141305380_i layout");
}

namespace {
// Struct_141305380_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305380_v7 {
    unsigned char _pad_0[0x8];
    char* parent;                        // 08  src: GUESS (medium)
    char* right;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long key;                    // 20  src: GUESS (low)
    char* session;                        // 28  src: GUESS (medium)
    char* control;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141305380_v7) == 0x38, "Struct_141305380_v7 layout");
}

extern "C" char* bnet_GetPlayerMap();  // 1412fc9c0
extern "C" char* sub_1412fd130();
extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250

namespace {
struct SrwGuard {
    char* p;
    explicit SrwGuard(char* q) : p(q) {
        if (p) reinterpret_cast<void (*)(char*)>(bnet_SharedMutex_lock)(p);
    }
    ~SrwGuard() {
        if (p) reinterpret_cast<void (*)(char*)>(bnet_SharedMutex_unlock)(p);
    }
};
}

extern "C" __int64 sub_141305380(__int64 session /* src: GUESS (medium) */) {
    SrwGuard g(reinterpret_cast<char* (*)(__int64)>(sub_1412fd130)(session));
    char** headPtr = (char**)bnet_GetPlayerMap();
    char* listHead = *headPtr;
    Struct_141305380_v7* unk10 = (Struct_141305380_v7*)*(char**)listHead;
    __int64 unk20;
    if ((char*)unk10 != *headPtr) {
        do {
            Struct_141305380_v8* unk30 = (Struct_141305380_v8*)unk10->control;
            if (unk30) {
                _InterlockedIncrement((volatile long*)&unk30->refCount);
                unk30 = (Struct_141305380_v8*)unk10->control;
            }
            char* unk28 = unk10->session;
            if (unk30) {
                if (_InterlockedExchangeAdd((volatile long*)&unk30->refCount, -1) == 1) {
                    (*(void (**)(char*))(unk30->vtbl))((char*)unk30);
                    if (_InterlockedExchangeAdd((volatile long*)&unk30->weakCount, -1) == 1)
                        (*(void (**)(char*))(unk30->vtbl + 8))((char*)unk30);
                }
            }
            if (unk28 == (char*)session)
                break;
            Struct_141305380_v10* nextNode = (Struct_141305380_v10*)unk10->right;
            if (*(char*)&nextNode->isNil) {
                Struct_141305380_i* i = (Struct_141305380_i*)unk10->parent;
                for (; !*(char*)&i->isNil; i = (Struct_141305380_i*)i->parent) {
                    if ((char*)unk10 != i->right)
                        break;
                    unk10 = (Struct_141305380_v7*)i;
                }
                unk10 = (Struct_141305380_v7*)i;
            } else {
                unk10 = (Struct_141305380_v7*)unk10->right;
                Struct_141305380_j* j = (Struct_141305380_j*)nextNode->left;
                for (; !*(char*)&j->isNil; j = (Struct_141305380_j*)j->left)
                    unk10 = (Struct_141305380_v7*)j;
            }
        } while ((char*)unk10 != listHead);
    }
    if ((char*)unk10 == *headPtr)
        unk20 = 0;
    else
        unk20 = unk10->key;
    return unk20;
}

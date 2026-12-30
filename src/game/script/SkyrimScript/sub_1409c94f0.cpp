// name: SkyrimScript::QuestCallbackMgr::SaveWaitingScripts  // src: GUESS (confidence: medium) (writes each waiting record's flag and two numbers to the storage; all callers belong to QuestCallbackMgr::SaveGame)
// sub_1409c94f0: walk a table of 0x18-byte records (count at +0x10), writing each record's fields
// (byte flag, two 32-bit values; byte-swapped when the stream is big-endian) through the stream at a2+8.
// The write loop is guarded by a refcounted global (DAT_1421a36e0+0x210) that must match the record's +0xC
// field; *a2 receives the running status.
#include "polymorphic_object.h"
#include <intrin.h>
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409c94f0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c94f0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1409c94f0_unk00_el) == 0x18, "Struct_1409c94f0_unk00_el layout");
}

namespace {
// Struct_1409c94f0_status: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c94f0_status {
    unsigned char isSuccess;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    void* stream;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c94f0_status) == 0x10, "Struct_1409c94f0_status layout");
}

namespace {
// Struct_1409c94f0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c94f0_table {
    Struct_1409c94f0_unk00_el* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409c94f0_table) == 0x18, "Struct_1409c94f0_table layout");
}
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" SkyrimVM* DAT_1421a36e0;  // class: SkyrimVM (te: singleton (methods retail calls on it + heap scan))

namespace {
struct RefGuard {
    volatile long* p;  // src: GUESS (medium)
    explicit RefGuard(volatile long* q /* src: GUESS (medium) */) : p(q) {
        if (p) _InterlockedIncrement(p + 2);
    }
    ~RefGuard() {
        if (p && _InterlockedDecrement(p + 2) == 0)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};

// write n bytes from src through stream s; nonzero on failure
inline int put(char* s /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */) {
    if (s[0x18] && *(char**)(s + 0x10)) {
        if (BSStorage_PrepareStreamBuffer(s, n)) return 1;
        char* v = *(char**)(s + 0x10);  // src: GUESS (low)
        if (n == 1)
            *(char*)(*(char**)(v + 0x10)) = *(char*)src;
        else
            *(unsigned*)(*(char**)(v + 0x10)) = *(unsigned*)src;
        *(unsigned long long*)(v + 0x10) += n;
        return 0;
    }
    return (*(int (**)(void*, unsigned, void*))(*(char**)s + 0x28))(s, n, src);
}

bool writeRec(char* s /* src: GUESS (medium) */, char* rec /* src: GUESS (medium) */) {
    RefGuard g((*(volatile long**)&GameVM_pInstance->impl));  // src: GUESS (low)
    if ((char*)g.p != *(char**)(rec + 0xC)) return false;
    bool f = *(rec - 4) != 0;  // src: GUESS (medium)
    if (put(s, &f, 1)) return false;
    unsigned a = *(unsigned*)rec;  // src: GUESS (medium)
    if (s[0xC]) a = _byteswap_ulong(a);
    if (put(s, &a, 4)) return false;
    unsigned b = *(unsigned*)(rec + 4);  // src: GUESS (medium)
    if (s[0xC]) b = _byteswap_ulong(b);
    if (put(s, &b, 4)) return false;
    return true;
}
}

extern "C" unsigned char sub_1409c94f0(Struct_1409c94f0_table* table /* src: GUESS (medium) */, Struct_1409c94f0_status* status /* src: GUESS (medium) */) {
    unsigned int count = table->count;  // src: GUESS (high)
    if (count) {
        char* end = (char*)(table->entries)[(unsigned long long)count].unk00;  // src: GUESS (medium)
        char* rec = (char*)table->entries;  // src: GUESS (medium)
        if (rec != end) {
            unsigned char result = status->isSuccess;  // src: GUESS (medium)
            rec += 4;
            for (;;) {
                if (!result) {
                    status->isSuccess = 0;
                    return 0;
                }
                result = writeRec((char*)status->stream, rec) ? 1 : 0;
                status->isSuccess = result;
                if (result == 1) {
                    rec += 0x18;
                    if (rec - 4 != end) continue;
                }
                return result;
            }
        }
    }
    return 1;
}

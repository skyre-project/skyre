// name: FindAndRemoveIdKeyEntry  // src: GUESS (confidence: low) (scans a 16-bit-count entry table for matching id+key, nulls and releases it, then compacts and shrin)
// sub_140f6a3f0: find (id,key) entry in 16-bit-count pointer table, null+release it, compact and shrink storage.
#include <windows.h>
#include "skd_ints.h"

extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
struct TblEnt {
    int id;
    char pad[4];
    long long key;
};

struct Tbl {
    char pad[8];
    TblEnt** data;
    unsigned short cap;
    unsigned short count;
    unsigned short live;
};

}  // namespace
extern "C" char sub_140f6a3f0(Tbl* table /* src: GUESS (medium) */, int id /* src: GUESS (medium) */, s64 key /* src: GUESS (medium) */) {
    unsigned short copyIdx = 0;  // src: GUESS (medium)
    unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned scanIdx = 0;  // src: GUESS (high)
    unsigned origCount = table->count;  // src: GUESS (high)
    if (!table->count)
        return 0;
    TblEnt** entries = table->data;  // src: GUESS (high)
    TblEnt** cursor = entries;  // src: GUESS (high)
    do {
        if (cursor[0]->id == id && cursor[0]->key == key)
            foundIdx = scanIdx;
        ++scanIdx;
        ++cursor;
    } while (scanIdx < origCount);
    if (foundIdx == 0xFFFFFFFF)
        return 0;
    TblEnt* removed = 0;  // src: GUESS (medium)
    if (foundIdx < origCount) {
        removed = entries[foundIdx];
        entries[foundIdx] = 0;
        if (removed)
            table->live += (unsigned short)0xffff;
        unsigned short newCount = table->count - 1;  // src: GUESS (medium)
        if (foundIdx == newCount)
            table->count = newCount;
    }
    ((void (*)(TblEnt*, int))operator_delete_sized)(removed, 0x10);
    unsigned short liveCount = table->live;  // src: GUESS (medium)
    unsigned short count = table->count;  // src: GUESS (medium)
    if (liveCount == count)
        return 1;
    if (liveCount) {
        unsigned short readIdx = 0;  // src: GUESS (medium)
        unsigned short writeIdx = 0;  // src: GUESS (medium)
        if (count) {
            do {
                TblEnt** curData = table->data;  // src: GUESS (medium)
                TblEnt* ent = curData[readIdx];  // src: GUESS (medium)
                if (ent) {
                    if (curData[writeIdx] != ent)
                        curData[writeIdx] = ent;
                    ++writeIdx;
                }
                ++readIdx;
            } while (readIdx < table->count);
            liveCount = table->live;
        }
    }
    TblEnt** oldData = table->data;  // src: GUESS (medium)
    table->count = liveCount;
    table->cap = liveCount;
    if (!liveCount) {
        table->data = 0;
        crt_NiFree((char*)oldData);
        return 1;
    }
    table->data = (TblEnt**)crt_NiMalloc((long long)liveCount << 3);
    if (!table->count) {
        table->data = 0;
        crt_NiFree((char*)oldData);
        return 1;
    }
    do {
        unsigned idx = copyIdx;  // src: GUESS (medium)
        copyIdx++;
        table->data[idx] = oldData[idx];
    } while (copyIdx < table->count);
    crt_NiFree((char*)oldData);
    return 1;
}

// cell_ref_table_walk.h -- helpers for walking a cell's reference table (16-byte {ref,value} entries,
// count @+0x94, table @+0xb0) under the cell owner-thread lock at +0x120 (count @+0x124).
#pragma once
#include "mem_tag_ref_field_new_base.h"
extern "C" {
void BSRecursiveLock_Lock(void*, int);
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// scoped owner-thread lock: ctor = engine lock, dtor = inline recursive unlock (-> -2 frame)
struct CellWithLock { unsigned char _pad_0[0x120]; unsigned long owner; int lockCount; };   // 120, 124; src: SHAPE
struct OwnerLock {
    unsigned long* l;
    char* cell;
    OwnerLock(char* c) : l(&((CellWithLock*)c)->owner), cell(c) { BSRecursiveLock_Lock(l, 0); }
    ~OwnerLock() {
        if (l != 0 && *l == GetCurrentThreadId()) {
            if (((CellWithLock*)cell)->lockCount == 1) {
                *l = 0;
                _InterlockedCompareExchange((volatile long*)&((CellWithLock*)cell)->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&((CellWithLock*)cell)->lockCount);
            }
        }
    }
};

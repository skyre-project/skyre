// NiStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStream.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with NiStream.cpp.
#include "types/NiStream.h"
#include <windows.h>
#include "nif_stream_loader_model.h"
#include "global_names.h"  // global names
#include "types/MemoryManager.h"
#include "types/NiObject.h"
#include "slot_call.h"
#include "engine_slots.h"
extern "C" char DAT_14331c580[];
extern "C" {
extern void* vtbl_141a47518[];  // NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const *,unsigned short>
extern void* vtbl_141a475d8[];  // NiTStringPointerMap<unsigned short>
extern void* vtbl_141a47598[];  // NiTStringTemplateMap<NiTPointerMap<...>,unsigned short>
extern void* vtbl_141a47558[];  // NiTPointerMap<char const *,unsigned short>
struct MemoryManager;
extern MemoryManager DAT_14369a810;  // MemoryManager
extern int DAT_14369ac98;  // MemoryManager lazy-init state
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void* crt_NiMalloc(unsigned long long size);
void crt_NiFree(void* p);
void NiTMapBase_RemoveAll(void* map);
}
namespace {
struct StrMap {
    void** vt;                          // 0x00
    unsigned size;                      // 0x08 bucket count
    unsigned pad;
    Node** buckets;                     // 0x10
    unsigned count;                     // 0x18
    unsigned pad2;
    char owns;  // 0x20 map owns (copies) its keys

    __forceinline unsigned Hash(const void* k) { return ((unsigned int (*)(void*, const void*))(*(const NiTMapBase_vtbl**)this)->KeyToHashIndex)(this, k); }  // class: GUESS (confidence: medium) (read, not recorded)
    __forceinline bool Equals(const void* a, const void* b) {
        return ((bool (*)(void*, const void*, const void*))(*(const NiTMapBase_vtbl**)this)->IsKeysEqual)(this, a, b);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    __forceinline void SetValue(Node* n, const void* key, unsigned short v) {
        ((void (*)(StrMap*, Node*, const void*, unsigned short))((const NiTMapBase_vtbl*)vt)->SetValue)(this, n, key, v);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    __forceinline ~StrMap() {
        vt = vtbl_141a47598;
        if (owns) {
            unsigned sz = size;
            if (sz) {
                unsigned i = 0;
                do {
                    Node* n = buckets[i];
                    if (n) {
                        do {
                            void* k = n->key;
                            n = n->next;
                            crt_NiFree(k);
                        } while (n);
                        sz = size;
                    }
                    ++i;
                } while (i < sz);
            }
        }
        vt = vtbl_141a47558;
        NiTMapBase_RemoveAll(this);
        vt = vtbl_141a47518;
        NiTMapBase_RemoveAll(this);
        crt_NiFree(buckets);
    }
};
}

// sub_140ee7040  name: NiStream::FreeLoadData  // src: FO4_PDB (order: between 140ee6f60 and 140ee7a20; same size, bytes alike, no other candidate close; FO4 size 62, here 62)
// sub_140ee7040 -- NiStream: reset load state under the global stream lock (clear object table,
// zero the link cursor).
void NiStream::FreeLoadData() {
    SKD_FN(140ee7040);
    NiStreamData* s = (NiStreamData*)this;
    EnterCriticalSection((LPCRITICAL_SECTION)NiStream_ms_kCleanupCriticalSection);
    NiTLargeArray_NiPointer_NiTNewInterface_RemoveAll(&s->objs);
    *(unsigned long long*)&s->linkCursor = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)NiStream_ms_kCleanupCriticalSection);
}

// sub_140ee7560  name: NiStream::SaveRTTI  // src: FO4_PDB (order: between 140ee6f60 and 140ee7a20; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1298, here 1205)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ee7560 -- NiStream class-name table save. Builds a temporary name->index map (NiTStringPointerMap,
// 0x25 buckets) from the RTTI name (object vtable slot 0x100) of every object in the table, assigning indices in
// first-seen order; flattens it to an index-ordered array; writes the name count (u16), then every name
// (u32 length + bytes) to the output stream (+0x2a0); then writes, for each object, its class index
// (| 0x8000 when its vtable slot 0xf8 answers true).
void NiStream::SaveRTTI() {
    SKD_FN(140ee7560);
    NiStreamData* s = (NiStreamData*)this;
    StrMap m;
    m.vt = vtbl_141a47518;
    m.size = 0x25;
    m.count = 0;
    m.buckets = (Node**)crt_NiMalloc(0x128);
    memset(m.buckets, 0, (unsigned long long)m.size * 8);
    m.owns = 0;
    m.vt = vtbl_141a475d8;

    for (unsigned i = 0; i < s->objs.size; ++i) {
        Obj* o = s->objs.data[i];
        const char* name = *CallSlot<const char**>(&NiObject_vtbl::GetStreamableRTTI, o);  // class: GUESS (confidence: medium) (read, not recorded)
        Node* n = m.buckets[m.Hash(name)];
        while (n && !m.Equals(name, n->key)) n = n->next;
        if (n) continue;
        unsigned idx = m.count;
        unsigned long long off = 8ull * m.Hash(name);
        Node* q = *(Node**)((char*)m.buckets + off);
        while (q && !m.Equals(name, q->key)) q = q->next;
        if (q) {
            if (!m.owns) q->key = (void*)name;
            *(unsigned short*)&q->val = idx;
        } else {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Node* nn = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
            if (nn) {
                nn->next = 0;
                nn->key = 0;
                nn->val = 0;
            } else {
                nn = nullptr;
            }
            m.SetValue(nn, name, idx);
            nn->next = *(Node**)((char*)m.buckets + off);
            *(Node**)((char*)m.buckets + off) = nn;
            ++m.count;
        }
    }

    unsigned short count16 = m.count;
    const char** arr = (const char**)crt_NiMalloc(8ull * count16);
    Node* it = 0;
    for (unsigned b = 0; b < m.size; ++b) {
        if (m.buckets[b]) {
            it = m.buckets[b];
            break;
        }
    }
    while (it) {
        const char* key = (const char*)it->key;
        unsigned short val = *(unsigned short*)&it->val;
        it = it->next;
        if (!it) {
            unsigned b = m.Hash(key) + 1;
            if (b < m.size) {
                while (true) {
                    it = m.buckets[b];
                    if (it) break;
                    ++b;
                    if (b >= m.size) {
                        it = nullptr;
                        break;
                    }
                }
            }
        }
        arr[val] = key;
    }

    unsigned countSize = 2;
    Wr(s->out, &count16, 2, &countSize);
    unsigned nameLength;
    for (unsigned j = 0; j < count16; ++j) {
        const char* p = arr[j];
        if (p) {
            unsigned long long n = -1;
            do
                ++n;
            while (p[n]);
            nameLength = n;
        } else {
            nameLength = 0;
        }
        unsigned lengthSize = 4;
        Wr(s->out, &nameLength, 4, &lengthSize);
        if (nameLength) {
            unsigned byteSize = 1;
            Wr(s->out, p, nameLength, &byteSize);
        }
    }
    crt_NiFree(arr);

    for (unsigned k = 0; k < s->objs.size; ++k) {
        Obj* o = s->objs.data[k];
        const char* name = *CallSlot<const char**>(&NiObject_vtbl::GetStreamableRTTI, o);  // class: GUESS (confidence: medium) (read, not recorded)
        Node* n = m.buckets[m.Hash(name)];
        while (n && !m.Equals(name, n->key)) n = n->next;
        if (n) *(unsigned short*)&nameLength = *(unsigned short*)&n->val;
        if (CallSlot<bool>(&NiObject_vtbl::StreamCanSkip, o)) *(unsigned short*)&nameLength |= 0x8000;  // class: GUESS (confidence: medium) (read, not recorded)
        unsigned indexSize = 2;
        Wr(s->out, &nameLength, 2, &indexSize);
    }
}

// name: NiStream::LoadRTTI  // src: FO4_PDB (order: between 140ee6f60 and 140ee7a20; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 829, here 901)
// sub_140ee71d0 -- NiStream class-table load. Reads the number of distinct classes, then for each class its
// length-prefixed name, which is looked up in the global create-function registry (DAT_14331c500); an unknown
// name raises error 5 ("<name>: cannot find create function.") and leaves a null entry. Then, for every slot of
// the object table (objs.cap), reads a class index (bit 15 = "may be null"), invokes that class's create
// function and stores the new, ref-held object into the slot. A null create function is fatal unless bit 15
// was set, in which case the slot is cleared. Returns true on success.
#include "nif_stream_loader_model.h"
#include "global_names.h"  // global names

extern "C" {
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long);  // 140cddf40
void MemoryManager_AutoScrapBuffer_dtor(void* buf);
extern PtrMap* DAT_14331c500;  // class-name -> create fn map
}

namespace {
struct Scrap {
    void* p;
    // sub_140cddf40 = MemoryManager::Allocate
    __forceinline Scrap(unsigned long long size) { MemoryManager_AutoScrapBuffer_ctor(&p, size, 8); }
    // sub_140cddfd0 = MemoryManager::FreeBlockSlot
    __forceinline ~Scrap() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140ee71d0(NiStreamData* s /* src: GUESS (medium) */) {
    unsigned short count;  // src: GUESS (medium) (class count read from stream)
    unsigned countSize = 2;  // src: GUESS (low) (read cursor/size for count)
    Rd(s->in, &count, 2, &countSize);
    Scrap tab(8ull * count);
    void** table = (void**)tab.p;  // src: GUESS (medium) (create fn pointers per class index)
    for (unsigned i = 0; i < count; ++i) {  // src: GUESS (high) (loop over classes)
        unsigned len;  // src: GUESS (high) (length prefix of class name)
        char src[320];  // src: GUESS (medium) (class name buffer)
        unsigned lengthSize = 4;  // src: GUESS (low) (read size for length prefix)
        Rd(s->in, &len, 4, &lengthSize);
        unsigned byteSize = 1;  // src: GUESS (low) (read size for name bytes)
        Rd(s->in, src, len, &byteSize);
        src[len] = 0;
        PtrMap* m = NiStream_ms_pkLoaders;  // src: GUESS (medium) (create-function registry)
        Node* n = m->buckets[m->Hash(src)];  // src: GUESS (medium) (hash bucket chain)
        if (n) {
            while (!m->Equals(src, n->key)) {
                n = n->next;
                if (!n) goto notFound;
            }
            table[i] = n->val;
        } else {
        notFound:
            s->err = 5;
            strcpy_s(s->msg, 0x104, src);
            strcat_s(s->msg, 0x104, ": cannot find create function.");
            table[i] = 0;
        }
    }
    for (unsigned j = 0; j < s->objs.cap; ++j) {  // src: GUESS (high) (loop over object slots)
        bool nullable = false;  // src: GUESS (high) (bit 15 of class index)
        unsigned short w;  // src: GUESS (medium) (class index read from stream)
        unsigned indexSize = 2;  // src: GUESS (low) (read size for class index)
        Rd(s->in, &w, 2, &indexSize);
        if (w & 0x8000) {
            nullable = true;
            w &= 0x7fff;
        }
        Obj* (*create)() = (Obj * (*)()) table[w];  // src: GUESS (medium) (class create fn)
        if (create) {
            Ptr o(create());  // src: GUESS (medium) (newly created, ref-held object)
            SetAt(&s->objs, j, o.p);
        } else {
            if (!nullable) return false;
            Ptr o(nullptr);  // src: GUESS (medium) (null slot)
            SetAt(&s->objs, j, o.p);
        }
    }
    return true;
}

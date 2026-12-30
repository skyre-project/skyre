// name: ApplyChunkedEntriesToTable  // src: GUESS (confidence: low) (walks chunked list at list[3]/[5]/[6], inserts each key/value into a temp table, then tail-calls sub)
// sub_14020b090: iterate chunked entry list, insert each (key,value) into a temp table, then tail-call sub_14020aca0.
#include "types/Struct_14020aca0.h"
#include "global_names.h"  // global names

namespace {
// Struct_14020b090_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020b090_it {
    unsigned char _pad_0[0x8];
    char* record;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020b090_it) == 0x10, "Struct_14020b090_it layout");
}

namespace {
// Struct_14020b090_chunk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020b090_chunk {
    unsigned char _pad_0[0x200];
    unsigned char nextChunk[0x8];  // 200  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14020b090_chunk) == 0x208, "Struct_14020b090_chunk layout");
}

namespace {
// Struct_14020b090_chunk_hdr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14020b090_chunk_hdr {
    unsigned char _pad_0[0x200];
    void* nextChunk;  // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020b090_chunk_hdr) == 0x208, "Struct_14020b090_chunk_hdr layout");
}

extern "C" int DAT_1421a3e68;
extern "C" char* BSResource_ScopedTableAccess_ctor(void* self);  // 140ec7e70
extern "C" void sub_140ec7ee0(void*);
extern "C" void BSResource_ArchiveIndex_AddEntry(void* a1, void* a2, void* record);  // 140ec8360
extern "C" char* BSResource_FileID_ctor_d3d40(void* a, void* b, void* c);  // 140ed3d40
extern "C" long long sub_14020aca0(Struct_14020aca0* self);

extern "C" long long sub_14020b090(Struct_14020aca0* list /* src: GUESS (medium) */) {
    char table[192];  // src: GUESS (medium) temp table passed to insert helper
    unsigned long long end;  // src: GUESS (medium) end pointer of the chunk walk
    Struct_14020b090_chunk_hdr* chunk_hdr;  // src: GUESS (medium) header block at list[3]
    Struct_14020b090_it* it;  // src: GUESS (high) current entry cursor
    Struct_14020b090_chunk* chunk;  // src: GUESS (high) current chunk base
    BSResource_ScopedTableAccess_ctor(table);
    end = list->tailCursor;
    chunk_hdr = (Struct_14020b090_chunk_hdr*)list->tailPage;
    if ((long long)list->headCursor == (long long)end) {
        it = (Struct_14020b090_it*)list->tailCursor;
        if (chunk_hdr && end >= (unsigned long long)&chunk_hdr->nextChunk && chunk_hdr->nextChunk)
            it = (Struct_14020b090_it*)chunk_hdr->nextChunk;
        chunk = nullptr;
    } else {
        it = nullptr;
        if (list->headPage)
            it = (Struct_14020b090_it*)list->headCursor;
        chunk = (Struct_14020b090_chunk*)list->headPage;
    }
    if (chunk_hdr && end >= (unsigned long long)&chunk_hdr->nextChunk && chunk_hdr->nextChunk)
        end = (unsigned long long)chunk_hdr->nextChunk;
    while ((unsigned long long)it != end) {
        struct {
            char buf[8];
            int tag;
        } t;  // src: GUESS (low) temp key/value record passed to insert
        int dat_val = CellGrassDir;  // src: GUESS (low) global read before insert
        BSResource_FileID_ctor_d3d40(t.buf, (char*)(unsigned long long)*(unsigned int*)it, (char*)(unsigned long long)((unsigned int*)it)[1]);
        t.tag = dat_val;
        BSResource_ArchiveIndex_AddEntry(table, t.buf, it->record);
        ++it;
        unsigned int** next_slot = (unsigned int**)&chunk->nextChunk;  // src: GUESS (medium) link slot at chunk+0x200
        if ((char*)it >= (char*)&chunk->nextChunk) {
            unsigned int* next_chunk = *next_slot;  // src: GUESS (medium) next chunk link
            chunk = (Struct_14020b090_chunk*)next_chunk;
            if (next_chunk)
                it = (Struct_14020b090_it*)next_chunk;
        }
    }
    sub_140ec7ee0(table);
    return sub_14020aca0(list);
}

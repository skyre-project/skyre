// name: BGSDualCastData::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140146e40 -- form Load(): iterate the record's sub-records, dispatching on the 4CC:
//   'VMAD' -> script-data loader, 'EDID' -> editor-id (scoped buffer, vcall +0x198, TLS alloc tag 0x65),
//   'OBND' -> vcall +0x130, 'DATA' -> read six u32 fields (+0x30..+0x58) through a bounds-checked
//   buffer reader (swapping when the file's big-endian flag is set).
#include "types/BGSDualCastData.h"
#include "types/TESFile.h"
#include "mem_tag_aligned_stl_free.h"
#include <stdlib.h>

namespace {
// Struct_140146e40_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140146e40_a0 {
    unsigned char _pad_0[0x58];
    unsigned int unk58;                 // 58
};
}

extern "C" {
void  TESForm_LoadForm(void* self, TESFile*);                         // base-class load prologue
void  TESFileChunkBuffer_ctor(void* reader, void* file);           // buffer reader ctor
void  TESFileChunkBuffer_dtor(void* reader);                       // buffer reader dtor
extern "C" void MemoryManager_AutoScrapBuffer_ctor(void** buf, unsigned long long, unsigned long long);  // 140cddf40
void  MemoryManager_AutoScrapBuffer_dtor(void** buf);
}

struct Reader {
    char*     base;
    unsigned* cur;
    size_t    size;
    char      pad[9];
    char      swap;     // +0x19
    Reader(void* file) { TESFileChunkBuffer_ctor(this, file); }
    ~Reader() { TESFileChunkBuffer_dtor(this); }
};

struct ScopedBuf {
    void* p;
    ScopedBuf(unsigned size) { MemoryManager_AutoScrapBuffer_ctor(&p, size, 8); }
    ~ScopedBuf() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};


// one guarded u32 read into a qword field; the swap goes through a stack slot (volatile)
#define READ_Q(FIELD_OFF, TMP)                                                       \
    if ((char*)(r.cur + 1) <= end) {                                              \
        TMP = *r.cur;                                           \
        if (r.swap) TMP = _byteswap_ulong(TMP);                                   \
        FLD<unsigned long long>(self, FIELD_OFF) = TMP;                           \
        r.cur = r.cur + 1;                                                        \
    }

extern "C" bool sub_140146e40(BGSDualCastData* self, TESFile* mod) {
    volatile unsigned t0, t1, t2, t3, t4;
    TESForm_LoadForm((void*)self, mod);
    int type = mod->GetCurrentSubRecordType();
    if (type != 0) {
        do {
            switch (type) {
            case 0x444e424f:                                // 'OBND'
                self->LoadObjectBound(mod);
                break;
            case 0x44494445: {                              // 'EDID'
                AutoMemContext tag(MC_GAME_FORMS);
                ScopedBuf buf(mod->actualChunkSize);
                mod->ReadData(buf.p, 0x200);
                self->SetFormEditorID((const char*)buf.p);
                break;
            }
            case 0x44414d56:                                // 'VMAD'
                self->LoadVMData(mod);
                break;
            case 0x41544144: {                              // 'DATA'
                Reader r((void*)mod);
                char* end = r.base + r.size;
                READ_Q(0x30, t0)
                READ_Q(0x38, t1)
                READ_Q(0x40, t2)
                READ_Q(0x48, t3)
                READ_Q(0x50, t4)
                if ((char*)(r.cur + 1) <= end) {
                    unsigned* src = r.cur;
                    ((Struct_140146e40_a0*)self)->unk58 = *src;
                    r.cur = src + 1;
                    if (r.swap)
                        ((Struct_140146e40_a0*)self)->unk58 = _byteswap_ulong(((Struct_140146e40_a0*)self)->unk58);
                }
                break;
            }
            }
        } while (mod->NextChunk() && (type = mod->GetCurrentSubRecordType()) != 0);
    }
    return true;
}

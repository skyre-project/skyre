// BSStorage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSStorage.h
#include "types/BSStorage.h"
#include "types/BSMemStorage.h"
#include "skd_ints.h"

namespace {
// Struct_140ec1680_helper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec1680_helper {
    unsigned char _pad_0[0x8];
    unsigned char scrapBuffer[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec1680_helper) == 0x10, "Struct_140ec1680_helper layout");
}

namespace {
// Struct_140ec16c0_helper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec16c0_helper {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ec16c0_helper) == 0x10, "Struct_140ec16c0_helper layout");
}

namespace {
// Struct_140ec16c0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec16c0_this {
    unsigned char _pad_0[0x20];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140ec16c0_this) == 0x30, "Struct_140ec16c0_this layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char vtbl_1417fa160[];
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void*);  // 140cddfd0
// sub_1402fec00 -- output-stream "ensure room for n bytes" check on a buffered writer:
//   buf = this->buf (+0x10) {A=[0], B=[1], C=[2]}; if (A - C + B < n): if (C != B) { this->busy(+0x18)=0;
//   r = this->vfn[0x28](this, C - B, B); this->busy=1; buf->C = buf->B; }  if (!r && A - C + B < n(reloaded)) r = 1.
struct Buf {
    unsigned long long a, b, c;
};
struct Stream {
    void** vt;
    void* pad;
    Buf* buf;
    unsigned char busy;
};

// sub_1401e7740  name: BSStorage::`scalar deleting destructor'  // src: FO4_PDB (order: between 1401e7700 and 1401e7780; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 85, here 52)
// sub_1401e7740: deleting-dtor shape; calls dtor sub_140ec1680, frees (size 0x20) if flag bit0 set, returns this.
BSStorage* BSStorage::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401e7740);
    BSStorage* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BSStorage)
    self->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;
}

// sub_140ec1680  name: BSStorage::~BSStorage  // src: FO4_PDB (??1BSStorage@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 15.1)
// sub_140ec1680 -- BSStorage destructor: restores the vtable and frees the owned 0x18-byte
// helper at +0x10 (member destroyed via sub_140cddfd0 at helper+8, then sized delete).
void BSStorage::Destruct() {
    SKD_FN(140ec1680);
    BSMemStorage* self = (BSMemStorage*)this;
    *((void**)self) = vtbl_1417fa160;
    Struct_140ec1680_helper* helper = (Struct_140ec1680_helper*)self->streamBuffer;  // src: GUESS (medium) (owned 0x18-byte helper at +0x10)
    if (helper) {
        MemoryManager_AutoScrapBuffer_dtor(&helper->scrapBuffer);
        operator_delete_sized(helper, 0x18);
    }
}

// sub_1402fec00  name: BSStorage::PrepareStreamBuffer  // src: FO4_PDB (?PrepareStreamBuffer@BSStorage@@IEAA?AW4ErrorCode@BSStorageDefs@@_K@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 8.6)
int BSStorage::PrepareStreamBuffer(u64 needed /* src: GUESS (medium) */) {
    SKD_FN(1402fec00);
    Stream* self /* src: GUESS (high) */ = (Stream*)this;
    Buf* buf = self->buf;  // src: GUESS (high)
    int result = 0;  // src: GUESS (medium)
    unsigned long long pos = buf->c;  // src: GUESS (low)
    unsigned long long end = buf->a;  // src: GUESS (low)
    unsigned long long start = buf->b;  // src: GUESS (low)
    if ((end - pos) + start < needed) {
        if (pos != start) {
            // flush pending bytes before the buffer can be reused
            self->busy = 0;
            result = ((int (*)(Stream*, unsigned long long, unsigned long long))self->vt[0x28 / 8])(self, buf->c - buf->b, buf->b);
            self->busy = 1;
            self->buf->c = self->buf->b;
        }
        if (result == 0) {
            Buf* buf2 = self->buf;  // src: GUESS (medium)
            if ((buf2->b - buf2->c) + buf2->a < needed) result = 1;
        }
    }
    return result;
}

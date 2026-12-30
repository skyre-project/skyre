// name: NodeListPool::Clear  // src: GUESS (confidence: low) (drains intrusive node lists via release callback, resets head/tail pointers, then tail-calls a final)
// sub_140bc6010: cloned from sub_14050d080 (same instruction shape; address references re-pointed by shapeclone.py)
// Drains three intrusive node lists rooted at self+0x8 / self+0x20 (next at +0x400), then tail-calls sub_140ce3f60(self).

namespace {
// Struct_140bc6010_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc6010_node {
    unsigned char _pad_0[0x400];
    char* nextNode;  // 400  src: GUESS (low)
};
static_assert(sizeof(Struct_140bc6010_node) == 0x408, "Struct_140bc6010_node layout");
}

namespace {
// Struct_140bc6010_boundary: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc6010_boundary {
    void* nextBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc6010_boundary) == 0x8, "Struct_140bc6010_boundary layout");
}

namespace {
// Struct_140bc6010_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc6010_self {
    unsigned char _pad_0[0x8];
    unsigned char headBlock[0x8];           // 08  src: GUESS (medium)
    void* listHead;                        // 10  src: GUESS (low)
    void* tailBlock;                        // 18  src: GUESS (low)
    void* tailNext;                        // 20  src: GUESS (low)
    unsigned long long tailCursor;           // 28  src: GUESS (low)
    void* nextNode;                        // 30  src: GUESS (low)
    int count;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140bc6010_self) == 0x40, "Struct_140bc6010_self layout");
}
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" void ScrapHeapAllocator_Dtor(void*);  // 140ce3f60

typedef void (*RelFn)(char*, char*);
typedef long long (*TailFn)(char*);

extern "C" long long sub_140bc6010(Struct_140bc6010_self* self /* src: GUESS (medium) */) {
    void** listHead = (void**)&self->headBlock;  // src: GUESS (medium)
    Struct_140bc6010_node* node;  // src: GUESS (medium)
    char* nextNode;  // src: GUESS (medium)
    char* tailNext;  // src: GUESS (medium)
    RelFn releaseFn = (RelFn)DeallocateFromScrapHeap;  // src: GUESS (medium)
    if (self->count) {
        do {
            *(unsigned long long*)&self->nextNode += 8;
            Struct_140bc6010_boundary* boundary = (Struct_140bc6010_boundary*)((char*)*listHead + 0x400);  // src: GUESS (low)
            if ((unsigned long long)self->nextNode < (unsigned long long)boundary) {
                node = (Struct_140bc6010_node*)*listHead;
            } else {
                node = (Struct_140bc6010_node*)boundary->nextBlock;
                if ((char*)*listHead == (char*)self->tailBlock) {
                    self->tailCursor = 0;
                    *(unsigned long long*)&self->nextNode = 0;
                    self->listHead = listHead;
                    self->tailBlock = nullptr;
                } else {
                    self->nextNode = node;
                }
                releaseFn((char*)self, (char*)*listHead);
                *listHead = node;
            }
        } while (--self->count != 0);
    } else {
        node = (Struct_140bc6010_node*)*listHead;
    }
    if (node) {
        do {
            nextNode = node->nextNode;
            if ((char*)node == (char*)self->tailBlock) {
                self->tailCursor = 0;
                *(unsigned long long*)&self->nextNode = 0;
                self->listHead = listHead;
                self->tailBlock = nullptr;
            } else {
                self->nextNode = nextNode;
            }
            releaseFn((char*)self, (char*)node);
            *listHead = nextNode;
            node = (Struct_140bc6010_node*)nextNode;
        } while (nextNode);
    }
    self->listHead = listHead;
    self->tailBlock = nullptr;
    self->tailCursor = 0;
    self->nextNode = nullptr;
    if (self->tailNext) {
        do {
            tailNext = *(char**)((char*)self->tailNext + 0x400);
            releaseFn((char*)self, (char*)self->tailNext);
            self->tailNext = tailNext;
        } while (tailNext);
    }
    return ((TailFn)ScrapHeapAllocator_Dtor)((char*)self);
}

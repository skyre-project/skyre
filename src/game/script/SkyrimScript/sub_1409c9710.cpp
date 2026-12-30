// name: BSTScatterTable::VisitEntries  // src: GUESS (confidence: low) (walks a scatter table skipping empty slots, writes each key and nested sub-table through a stream vi)
// Iterates a 24-byte-entry scatter table and serializes each entry's key and nested sub-table to a stream.
#include <stdint.h>
#include <intrin.h>
struct BSStorage;

namespace {
// Struct_1409c9710_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c9710_cur {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_1409c9710_cur) == 0x8, "Struct_1409c9710_cur layout");
}

namespace {
// Struct_1409c9710_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c9710_val {
    unsigned char _pad_0[0x8];
    unsigned char waitingScripts[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk18;                 // 18
};
static_assert(sizeof(Struct_1409c9710_val) == 0x1C, "Struct_1409c9710_val layout");
}

namespace {
struct StreamBuf {
    char pad0[0x10];
    uint32_t* cur;
};

struct Stream {
    void** vtbl;
    uint32_t pad8;
    bool swapEndian;
    char padD[3];
    StreamBuf* buf;
    bool useBuf;
};

struct Entry {
    uint32_t key;
    uint32_t pad4;
    Struct_1409c9710_val* val;
    void* next;
};

struct Table {
    uint32_t pad0;
    uint32_t cap;
    uint64_t pad8[3];
    Entry* entries;
};

struct Visitor {
    bool ok;
    bool mode;
    char pad2[6];
    Stream* stream;
};

struct SubVisitor {
    unsigned char ok;
    char pad1[7];
    Stream* stream;
};

}  // compile_fix: to global scope
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
namespace {
__forceinline bool WriteU32(Stream* s /* src: GUESS (medium) */, uint32_t val /* src: GUESS (medium) */) {
    volatile uint32_t swapped = val;  // src: GUESS (medium)
    if (s->swapEndian) {
        swapped = _byteswap_ulong(swapped);
    }
    int err;  // src: GUESS (medium)
    if (s->useBuf && s->buf) {
        err = BSStorage_PrepareStreamBuffer(s, 4);
        if (!err) {
            StreamBuf* b = s->buf;
            uint32_t v = swapped;  // src: GUESS (medium)
            *b->cur = v;
            b->cur = &((Struct_1409c9710_cur*)b->cur)->unk04;
        }
    } else {
        uint32_t v = swapped;  // src: GUESS (medium)
        err = ((int(__fastcall*)(Stream*, unsigned long long, uint32_t*))s->vtbl[5])(s, 4, &v);
    }
    return err == 0;
}
}  // namespace

extern "C" unsigned char SkyrimScript_QuestCallbackMgr_SaveWaitingScripts(void* val8, void* okOut);  // 1409c94f0: src: GUESS (low)
extern "C" bool GameScript_WriteFormIDToSave(BSStorage* stream, unsigned int key);  // 1409cf9b0: src: GUESS (low)

extern "C" unsigned int sub_1409c9710(Table* table /* src: GUESS (medium) */, Visitor* visitor /* src: GUESS (medium) */) {
    Entry* entries = table->entries;
    Entry* end2 = nullptr;  // src: GUESS (medium)
    Entry* cur = nullptr;  // src: GUESS (medium)
    Entry* end1 = nullptr;  // src: GUESS (medium)
    unsigned int result = 1;  // src: GUESS (medium)

    if (entries) {
        cur = entries;
        end1 = entries + table->cap;
        bool found = false;  // src: GUESS (medium)
        do {
            if (cur >= end1)
                break;
            if (cur->next != nullptr)
                found = true;
            else
                ++cur;
        } while (!found);
    }
    if (entries) {
        end2 = entries + table->cap;
    }

    while (cur != end2) {
        if (result != 1)
            return result;

        uint32_t key = cur->key;
        bool ok = visitor->ok;
        bool step1;  // src: GUESS (medium)
        if (visitor->mode) {
            step1 = ok && GameScript_WriteFormIDToSave((BSStorage*)visitor->stream, key);
        } else {
            if (ok) {
                Stream* s = visitor->stream;
                volatile uint32_t keyBuf = key;  // src: GUESS (medium)
                if (s->swapEndian)
                    keyBuf = _byteswap_ulong(keyBuf);
                if (s->useBuf && s->buf) {
                    if (!BSStorage_PrepareStreamBuffer(s, 4)) {
                        StreamBuf* b = s->buf;
                        *b->cur = keyBuf;
                        step1 = true;
                        b->cur = &((Struct_1409c9710_cur*)b->cur)->unk04;
                        goto step1_done;
                    }
                } else {
                    if (!((int(__fastcall*)(Stream*, unsigned long long, volatile uint32_t*))s->vtbl[5])(s, 4, &keyBuf)) {
                        step1 = true;
                        goto step1_done;
                    }
                }
            }
            step1 = false;
        }
    step1_done:
        visitor->ok = step1;
        bool step2;  // src: GUESS (medium)
        if (step1 && (cur->val != nullptr)) {
            Struct_1409c9710_val* val = cur->val;  // src: GUESS (medium)
            Stream* s = visitor->stream;
            bool w_ok = WriteU32(s, val->unk18);  // src: GUESS (medium)
            if (w_ok) {
                SubVisitor sv;  // src: GUESS (medium)
                sv.ok = 1;
                sv.stream = s;
                SkyrimScript_QuestCallbackMgr_SaveWaitingScripts(&val->waitingScripts, &sv.ok);
                w_ok = sv.ok != 0;
            }
            if (w_ok) {
                step2 = true;
                goto step2_done;
            }
        }
        step2 = false;
    step2_done:
        visitor->ok = step2;
        result = step2;

        do {
            ++cur;
        } while (cur < end1 && cur->next == nullptr);
    }
    return result;
}

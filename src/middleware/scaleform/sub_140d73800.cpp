// name: GMsgFormat::Parse  // src: GUESS (confidence: medium) (splits a format text into plain parts and {number:format} places and adds a record for each)
// sub_140d73800 -- brace-format-string tokenizer: splits `s` into literal runs and "{n[:...]}" argument slots, pushing 0x18-byte records
// {kind (0 literal / 1 arg), ptr, len, argIdx} onto a pooled-entry vector (first 0x10 inline at +0x60, rest heap at +0x48 via
// sub_140d741d0 growth). An escape byte (+8) doubles the following char; bad slot count -> +0xa; index of first arg -> +0xc.
#include "types/Struct_140d70d40.h"
#include "field_vcall_fixed_strings_ref.h"

namespace {
// Struct_140d73800_unk60_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d73800_unk60_el {
    unsigned char inlineRecords[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d73800_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d73800_p {
    unsigned char _pad_0[0x50];
    unsigned long long heapCount;           // 50  src: GUESS (medium)
    unsigned long long heapCapacity;           // 58  src: GUESS (medium)
    unsigned char inlineRecords[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d73800_p) == 0x68, "Struct_140d73800_p layout");
}
extern "C" int isspace_a9ace(int);  // 1415a9ace: isspace
extern "C" int isdigit_a991e(int);  // 1415a991e: isdigit
extern "C" int crt_atoi_a98be(const char*);  // 1415a98be: atoi
extern "C" void GArrayDataBase_Reserve_741d0(void*, void*, unsigned long long);  // 140d741d0
extern "C" void GMsgFormat_AddFormatterRecord(void*, void*);  // 140d73df0
namespace {
struct Entry {
    int kind;
    int pad;
    const char* ptr;
    unsigned char len;
    unsigned char arg;
};
}
extern "C" void sub_140d73800(Struct_140d70d40* p, const char* s) {
    bool inBrace = false;
    bool esc = false;
    p->firstArgIndex = 0xffff;
    if (!s) return;
    (p->unnumberedArgCount) = 0;
    if (!*s) return;
    const char* cur = s;
    const char* seg = s;
    do {
        if (inBrace) {
            if (*cur != '}') {
                cur++;
                continue;
            }
            if (seg != cur) {
                unsigned char arg = 0xff;
                while (isspace_a9ace(*seg)) seg++;
                if (isdigit_a991e(*seg)) {
                    arg = crt_atoi_a98be(seg);
                    while (*seg) {
                        if (*seg == ':' || *seg == '}') {
                            if (*seg == ':') seg++;
                            break;
                        }
                        seg++;
                    }
                } else {
                    (p->unnumberedArgCount) = (p->unnumberedArgCount) + 1;
                }
                Entry e;
                e.kind = 1;
                e.ptr = seg;
                e.len = (unsigned char)(unsigned long long)cur - (unsigned char)(unsigned long long)seg;
                e.arg = arg;
                unsigned long long n = p->recordCount;
                if (n < 0x10) {
                    *(Entry*)&((Struct_140d73800_unk60_el*)(((Struct_140d73800_p*)p)->inlineRecords))[n].inlineRecords[0] = e;
                } else {
                    unsigned long long sz = (((Struct_140d73800_p*)p)->heapCount) + 1;
                    unsigned long long cap = (((Struct_140d73800_p*)p)->heapCapacity);
                    if (sz < sz - 1) {
                        if (sz < (cap >> 1)) GArrayDataBase_Reserve_741d0(&p->heapRecords, &p->heapRecords, sz);
                    } else if (sz >= cap) {
                        GArrayDataBase_Reserve_741d0(&p->heapRecords, &p->heapRecords, sz + (sz >> 2));
                    }
                    char* base = (char*)p->heapRecords;
                    (((Struct_140d73800_p*)p)->heapCount) = sz;
                    *(Entry*)(base + sz * 0x18 - 0x18) = e;
                }
                n = p->recordCount + 1;
                p->recordCount = n;
                if (p->firstArgIndex == 0xffff) p->firstArgIndex = n - 1;
            }
            cur++;
            inBrace = false;
            seg = cur;
        } else if (esc) {
            esc = false;
            cur++;
        } else if (*cur == '{') {
            if (seg != cur) {
                Entry e;
                e.kind = 0;
                e.ptr = seg;
                e.len = cur - seg;
                GMsgFormat_AddFormatterRecord(&p->recordCount, &e);
            }
            cur++;
            seg = cur;
            inBrace = true;
        } else if ((int)*cur == (int)(p->unk08) && cur[1]) {
            const char* nx = cur + 1;
            if (seg != cur) {
                Entry e;
                e.kind = 0;
                e.ptr = seg;
                e.len = cur - seg;
                GMsgFormat_AddFormatterRecord(&p->recordCount, &e);
            }
            cur = nx;
            seg = nx;
            esc = true;
        } else {
            cur++;
        }
    } while (*cur);
    if (!inBrace && seg != cur) {
        Entry e;
        e.kind = 0;
        e.ptr = seg;
        e.len = cur - seg;
        GMsgFormat_AddFormatterRecord(&p->recordCount, &e);
    }
}

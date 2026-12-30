// name: BSStream::ObjectRefRec  // src: FO4_PDB (?ObjectRefRec@BSStream@@QEAAXPEAVNiObjectNET@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 6.8)
// sub_140fd12d0: hash-table remove/lookup of a node keyed by a2[2], then recursive teardown of a2's children.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fd12d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd12d0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fd12d0_unk00) == 0x20, "Struct_140fd12d0_unk00 layout");
}

namespace {
struct Struct_140fd12d0_found;
struct Struct_140fd12d0_list;
}

// Opaque_140fd12d0_out24: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fd12d0_out24;

namespace {
// Struct_140fd12d0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd12d0_found {
    unsigned char _pad_0[0x8];
    void* key;                        // 08  src: GUESS (medium)
    Struct_140fd12d0_found* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd12d0_found) == 0x18, "Struct_140fd12d0_found layout");
}

namespace {
// Struct_140fd12d0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd12d0_list {
    unsigned char _pad_0[0x8];
    Struct_140fd12d0_list* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd12d0_list) == 0x10, "Struct_140fd12d0_list layout");
}

namespace {
// Struct_140fd12d0_self_unk620: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140fd12d0_self::unk620; class not known)
struct Struct_140fd12d0_self_unk620 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fd12d0_self_unk620) == 0x10, "Struct_140fd12d0_self_unk620 layout");
}

namespace {
// Struct_140fd12d0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is BSStream, field names from there)
struct Struct_140fd12d0_self {
    unsigned char _pad_0[0x620];
    Struct_140fd12d0_self_unk620* objectRefMap;  // 620
};
static_assert(sizeof(Struct_140fd12d0_self) == 0x628, "Struct_140fd12d0_self layout");
}

namespace {
// Struct_140fd12d0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd12d0_node {
    Struct_140fd12d0_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* keyVal;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140fd12d0_node) == 0x18, "Struct_140fd12d0_node layout");
}

namespace {
// Struct_140fd12d0_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd12d0_info {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140fd12d0_info) == 0x128, "Struct_140fd12d0_info layout");
}

namespace {
// Struct_140fd12d0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd12d0_cur {
    void* unk00;                        // 00
    void* key;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd12d0_cur) == 0x18, "Struct_140fd12d0_cur layout");
}

namespace {
// Struct_140fd12d0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd12d0_table {
    unsigned char _pad_0[0xC];
    int capacity;                          // 0C  src: GUESS (medium)
    int freeCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    Struct_140fd12d0_cur* sentinel;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    void* buckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140fd12d0_table) == 0x30, "Struct_140fd12d0_table layout");
}

extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void HashMap_Insert_d2790(void* a, void* b, void* c, void* d);  // 140fd2790
extern "C" void sub_140fd12d0(Struct_140fd12d0_self* self /* src: GUESS (medium) */, Struct_140fd12d0_node* node /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */);
extern "C" char DAT_14331c4a8[];
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" void sub_140fd12d0(Struct_140fd12d0_self* self /* src: GUESS (medium) */, Struct_140fd12d0_node* node /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */) {
    char* target = 0;  // src: GUESS (low)
    void* keyVal;  // src: GUESS (low)
    Opaque_140fd12d0_out24* out24;  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    Struct_140fd12d0_table* table = (Struct_140fd12d0_table*)self->objectRefMap;  // src: GUESS (medium)
    if (table) {
        char* key = (char*)node->keyVal;  // src: GUESS (medium)
        if (key) {
            char* buckets;  // src: GUESS (medium)
            Struct_140fd12d0_found* found = 0;  // src: GUESS (medium)
            BSCRC32_GenerateCRC_e2240(&hash, key, 0);
            buckets = (char*)table->buckets;
            if ((flags & 0x80u) == 0) {
                if (buckets) {
                    Struct_140fd12d0_cur* cur = (Struct_140fd12d0_cur*)(buckets + 0x18LL * (hash & (unsigned)(table->capacity - 1)));  // src: GUESS (medium)
                    if (cur->next) {
                        Struct_140fd12d0_cur* prev = 0;  // src: GUESS (medium)
                        while ((char*)cur->key != key) {
                            prev = cur;
                            cur = (Struct_140fd12d0_cur*)cur->next;
                            if ((char*)cur == (char*)table->sentinel)
                                goto LABEL_24;
                        }
                        {
                            Struct_140fd12d0_cur* next = (Struct_140fd12d0_cur*)cur->next;  // src: GUESS (medium)
                            Struct_140fd12d0_cur* sentinel = table->sentinel;  // src: GUESS (medium)
                            if (next == sentinel) {
                                if (prev)
                                    prev->next = sentinel;
                                cur->next = 0;
                            } else {
                                cur->next = 0;
                                if (next) {
                                    _mm_storeu_si128((__m128i*)cur, _mm_loadu_si128((const __m128i*)next));
                                    cur->next = next->next;
                                } else {
                                    cur->unk00 = 0;
                                    cur->key = 0;
                                    cur->next = 0;
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                next->next = 0;
                            }
                            ++table->freeCount;
                        }
                    }
                }
            } else if (buckets && (found = (Struct_140fd12d0_found*)(buckets + 0x18LL * (hash & (unsigned)(table->capacity - 1))), *(char**)&found->next)) {  // src: GUESS (medium)
                while ((char*)found->key != key) {
                    found = found->next;
                    if ((char*)found == (char*)table->sentinel)
                        goto LABEL_8;
                }
            } else {
            LABEL_8:
                keyVal = node->keyVal;
                HashMap_Insert_d2790(&self->objectRefMap->unk08, &keyVal, &out24, &hash);
            }
        }
    LABEL_24:
        if ((flags & 0x1Fu) != 0 && node) {
            bool isEnd;  // src: GUESS (medium)
            Struct_140fd12d0_list* list = (Struct_140fd12d0_list*)(*(void* (**)(void*))(node->unk00)->unk10)(node);  // src: GUESS (medium)
            if (list) {
                while (list != (void*)NiAVObject_ms_RTTI) {
                    list = list->next;
                    if (!list)
                        goto LABEL_29;
                }
                isEnd = true;
            } else {
            LABEL_29:
                isEnd = false;
            }
            if (isEnd)
                target = (char*)node;
            if (target) {
                Struct_140fd12d0_info* info = (Struct_140fd12d0_info*)(*(void* (**)(void*))(node->unk00)->unk18)(node);  // src: GUESS (medium)
                if (info) {
                    if ((flags & 1) != 0) {
                        int count = info->count;  // src: GUESS (medium)
                        if (info->count) {
                            size_t offset = (size_t)count << 3;  // src: GUESS (low)
                            do {
                                offset -= 8;
                                --count;
                                Struct_140fd12d0_node* child = *(Struct_140fd12d0_node**)(offset + (char*)info->children);  // src: GUESS (medium) [retyped child -> Struct_140fd12d0_node: GUESS (confidence: low), read off the code]
                                if (child && ((flags & 3) == 0 || (*(void* (**)(void*))(*(char**)child + 0x18))(child)))
                                    sub_140fd12d0(self, child, flags);
                            } while (count);
                        }
                    }
                }
            }
        }
    }
}

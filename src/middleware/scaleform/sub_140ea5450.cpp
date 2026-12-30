// name: std::map<std::wstring>::_Insert_unique_140ea5450  // src: GUESS (confidence: medium) (goes down the tree for a wide text and adds a node when it is not there)
// sub_140ea5450: ordered-tree insert-unique for a wstring-keyed map. Descends from the root comparing the key
// against each node key, finds the predecessor on a left turn and inserts when the key is not already present.
// out = { iterator/node*, inserted }.

namespace {
// Struct_140ea5450_key: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea5450_key {
    unsigned char _pad_0[0x10];
    unsigned long long klen;           // 10  src: GUESS (low)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea5450_key) == 0x20, "Struct_140ea5450_key layout");
}

namespace {
// Struct_140ea5450_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea5450_unk00 {
    unsigned char _pad_0[0x19];
    char isNil;  // 19  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea5450_unk00) == 0x1A, "Struct_140ea5450_unk00 layout");
}

namespace {
// Struct_140ea5450_j: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea5450_j {
    unsigned char _pad_0[0x10];
    Struct_140ea5450_j* right;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140ea5450_j) == 0x20, "Struct_140ea5450_j layout");
}

namespace {
// Struct_140ea5450_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea5450_cand {
    unsigned char _pad_0[0x10];
    Struct_140ea5450_j* right;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
    unsigned char key[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea5450_cand) == 0x28, "Struct_140ea5450_cand layout");
}

namespace {
// Struct_140ea5450_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea5450_i {
    long long left;                    // 00  src: GUESS (medium)
    Struct_140ea5450_i* parent;          // 08  src: GUESS (medium)
    unsigned char _pad_10[0x9];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140ea5450_i) == 0x20, "Struct_140ea5450_i layout");
}

namespace {
struct Struct_140ea5450_node;
}
namespace {
// Struct_140ea5450_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea5450_head {
    long long leftmost;                    // 00  src: GUESS (medium)
    Struct_140ea5450_node* root;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea5450_head) == 0x10, "Struct_140ea5450_head layout");
}

namespace {
// Struct_140ea5450_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea5450_node {
    Struct_140ea5450_node* left;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140ea5450_node* right;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
    void* key;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned long long nlen;           // 30  src: GUESS (low)
    unsigned long long keyCapacity;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea5450_node) == 0x40, "Struct_140ea5450_node layout");
}

namespace {
// Struct_140ea5450_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea5450_out {
    long long cand;                    // 00  src: GUESS (low)
    char wasInserted;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140ea5450_out) == 0x10, "Struct_140ea5450_out layout");
}

namespace {
// Struct_140ea5450_where: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea5450_where {
    long long left;                    // 00  src: GUESS (medium)
    Struct_140ea5450_i* parent;          // 08  src: GUESS (medium)
    Struct_140ea5450_cand* right;       // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140ea5450_where) == 0x20, "Struct_140ea5450_where layout");
}
extern "C" long long* std_map_std_wstring_Insert_node(void* map, void* tmp, int left, long long* where, void* key);  // 140ea51a0
extern "C" unsigned char std_less_std_wstring_call(void* map, void* a, void* b);  // 140ea5940

extern "C" char* sub_140ea5450(long long* map, Struct_140ea5450_out* out, char noDup, Struct_140ea5450_key* key, char unused) {
    long long* mapArg = map;
    long long tmp[6];
    try {
        Struct_140ea5450_head* head = (Struct_140ea5450_head*)*map;
        Struct_140ea5450_node* node = head->root;
        Struct_140ea5450_where* where = (Struct_140ea5450_where*)head;
        int dir = 1;
        if (!node->isNil) {
            do {
                where = (Struct_140ea5450_where*)node;
                if (noDup) {
                    unsigned short* p = (unsigned short*)key;
                    if (key->capacity >= 8)
                        p = *(unsigned short**)key;
                    long long q = (long long)&node->key;
                    if (node->keyCapacity >= 8)
                        q = (long long)node->key;
                    unsigned long long klen = key->klen;
                    unsigned long long nlen = node->nlen;
                    unsigned long long n = nlen;
                    if (klen < nlen) n = klen;
                    if (n) {
                        long long d = q - (long long)p;
                        unsigned short c;
                        for (;;) {
                            c = *(unsigned short*)((char*)p + d);
                            if (c != *p) break;
                            ++p;
                            if (!--n) goto L17;
                        }
                        dir = 1;
                        if (c < *p) dir = -1;
                    } else {
                    L17:
                        if (nlen >= klen)
                            dir = node->nlen > klen;
                        else
                            dir = -1;
                    }
                    dir = (char)(dir >= 0);
                } else {
                    char* p = (char*)&node->key;
                    if (node->keyCapacity >= 8)
                        p = (char*)node->key;
                    char* k = (char*)key;
                    if (key->capacity >= 8)
                        k = *(char**)key;
                    unsigned long long nlen = node->nlen;
                    unsigned long long klen = key->klen;
                    unsigned long long n = klen;
                    if (nlen < klen) n = nlen;
                    unsigned v;
                    if (n) {
                        long long d = k - p;
                        unsigned short c;
                        for (;;) {
                            c = *(unsigned short*)(p + d);
                            if (c != *(unsigned short*)p) break;
                            p += 2;
                            if (!--n) goto L34;
                        }
                        v = 1;
                        if (c < *(unsigned short*)p) v = 0xFFFFFFFF;
                    } else {
                    L34:
                        if (klen >= nlen)
                            v = key->klen > nlen;
                        else
                            v = 0xFFFFFFFF;
                    }
                    dir = v >> 0x1F;
                }
                if ((char)dir)
                    node = node->left;
                else
                    node = node->right;
            } while (!node->isNil);
            map = mapArg;
        }
        Struct_140ea5450_cand* cand = (Struct_140ea5450_cand*)where;
        if ((char)dir) {
            if ((long long)where == head->leftmost) {
                out->cand = *std_map_std_wstring_Insert_node(map, &mapArg, 1, (long long*)where, key);
                out->wasInserted = 1;
                return (char*)out;
            }
            if (where->isNil) {
                cand = where->right;
            } else if (((Struct_140ea5450_unk00*)where->left)->isNil) {
                Struct_140ea5450_i* i = where->parent;
                for (; !i->isNil; i = i->parent) {
                    if ((long long)cand != i->left) break;
                    cand = (Struct_140ea5450_cand*)i;
                }
                if (!cand->isNil) cand = (Struct_140ea5450_cand*)i;
            } else {
                cand = (Struct_140ea5450_cand*)where->left;
                for (Struct_140ea5450_j* j = cand->right; !j->isNil; j = j->right)
                    cand = (Struct_140ea5450_cand*)j;
            }
        }
        if (std_less_std_wstring_call(map, &cand->key, key)) {
            out->cand = *std_map_std_wstring_Insert_node(mapArg, tmp, dir, (long long*)where, key);
            out->wasInserted = 1;
        } else {
            out->cand = (long long)cand;
            out->wasInserted = 0;
        }
        return (char*)out;
    } catch (...) {
        throw;
    }
}

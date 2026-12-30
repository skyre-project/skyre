// name: Json::Value::find  // src: EXE ('in Json::Value::find(key, end, found): requires objectValue or nullVal')
// locals: src: GUESS (confidence: medium) (named from their use)
// Json::Value::find(key, end, found) over the object's member map (jsoncpp, std::map<CZString, Value>):
// lower-bound walk with a (length << 2 | policy) encoded key, returning &node->value or null. Anything but
// an object/null value hits JSON_FAIL_MESSAGE (ostringstream + _wassert + abort).
#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include <sstream>

namespace {
// Struct_140a844e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a844e0_a1 {
    void* members;                        // 00  src: GUESS (medium)
    char type;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140a844e0_a1) == 0x10, "Struct_140a844e0_a1 layout");
}

namespace {
// Struct_140a844e0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a844e0_v8 {
    unsigned char _pad_0[0x8];
    long long root;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    long long keyString;                    // 20  src: GUESS (medium)
    unsigned int policyAndLength;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a844e0_v8) == 0x30, "Struct_140a844e0_v8 layout");
}

namespace {
// Struct_140a844e0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a844e0_v9 {
    long long left;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long right;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
    long long keyString;                    // 20  src: GUESS (medium)
    unsigned int policyAndLength;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a844e0_v9) == 0x30, "Struct_140a844e0_v9 layout");
}

extern "C" void std_write_82b80(void* os, const char* s);  // 140382b80: operator<<(ostream&, const char*)

extern "C" long long* sub_140a844e0(Struct_140a844e0_a1* self /* src: GUESS (medium) */, const char* key /* name src: FO4_PDB */, const char* end /* name src: FO4_PDB */) {
    char type = self->type;
    if (!type)
        return nullptr;
    if (type != 7) {
        std::ostringstream oss;
        std_write_82b80(&oss, "in Json::Value::find(key, end, found): requires objectValue or nullValue");
        _wassert(L"false && oss.str().c_str()", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xD51u);
        abort();
    }
    int keyLength = end - key;
    unsigned keyStorage = 4 * keyLength;
    long long** unk00 = (long long**)self->members;
    Struct_140a844e0_v8* candidate = (Struct_140a844e0_v8*)*(long long*)self->members;
    Struct_140a844e0_v9* unk08 = (Struct_140a844e0_v9*)candidate->root;
    Struct_140a844e0_v8* headNode = candidate;
    bool cf;
    if (!unk08->isNil) {
        while (true) {
            const void* unk20 = (const void*)unk08->keyString;
            if (!unk20) {
                cf = unk08->policyAndLength < keyStorage;
                goto L12;
            }
            unsigned nodeLength = unk08->policyAndLength >> 2;
            size_t size = keyLength & 0x3FFFFFFF;
            if ((keyLength & 0x3FFFFFFFu) >= nodeLength)
                size = nodeLength;
            int order = memcmp(unk20, key, size);
            if (order < 0) {
            L14:
                unk08 = (Struct_140a844e0_v9*)unk08->right;
                goto L15;
            }
            if (order <= 0) {
                cf = nodeLength < (keyLength & 0x3FFFFFFFu);
            L12:
                if (cf)
                    goto L14;
            }
            candidate = (Struct_140a844e0_v8*)unk08;
            unk08 = (Struct_140a844e0_v9*)unk08->left;
        L15:
            if (unk08->isNil)
                break;
        }
    }
    if (candidate != headNode) {
        if (!key) {
            cf = keyStorage < candidate->policyAndLength;
            goto L25;
        }
        unsigned searchLength = keyLength & 0x3FFFFFFF;
        unsigned candidateLength = candidate->policyAndLength >> 2;
        size_t size = candidateLength;
        if (candidateLength >= searchLength)
            size = searchLength;
        int reverseOrder = memcmp(key, (const void*)candidate->keyString, size);
        if (reverseOrder >= 0) {
            if (reverseOrder > 0)
                goto L27;
            cf = searchLength < candidateLength;
        L25:
            if (!cf)
                goto L27;
        }
        candidate = headNode;
    }
L27:
    if ((long long*)candidate != *unk00)
        return (long long*)candidate + 6;
    return nullptr;
}

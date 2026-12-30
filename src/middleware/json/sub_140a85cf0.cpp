// name: Json::Value::getMemberNames  // src: FO4_PDB (Json::Value::getMemberNames, string sim 0.74)
// sub_140a85cf0: Json::Value::getMemberNames() const (jsoncpp, objectValue map -> vector<string>).
// a1 = Value (map pointer @0, type @8), a2 = result vector<string> {first,last,end}. Null values
// give an empty vector; anything but an objectValue trips the library's assertion.
#include <assert.h>
#include <sstream>
#include <stdlib.h>

namespace {
// Struct_140a85cf0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a85cf0_node {
    unsigned char _pad_0[0x28];
    unsigned int policyAndLength;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a85cf0_node) == 0x2C, "Struct_140a85cf0_node layout");
}

namespace {
// Struct_140a85cf0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a85cf0_a1 {
    void* members;                        // 00  src: GUESS (medium)
    char type;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140a85cf0_a1) == 0x10, "Struct_140a85cf0_a1 layout");
}

namespace {
// Struct_140a85cf0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a85cf0_a2 {
    unsigned long long begin;           // 00  src: GUESS (medium)
    unsigned long long end;           // 08  src: GUESS (medium)
    unsigned long long capacityEnd;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a85cf0_a2) == 0x18, "Struct_140a85cf0_a2 layout");
}

namespace {
// Struct_140a85cf0_i: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a85cf0_i {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    void* right;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    unsigned char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140a85cf0_i) == 0x20, "Struct_140a85cf0_i layout");
}

namespace {
// Struct_140a85cf0_j: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a85cf0_j {
    void* left;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x11];
    unsigned char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140a85cf0_j) == 0x20, "Struct_140a85cf0_j layout");
}

namespace {
// Struct_140a85cf0_right: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a85cf0_right {
    void* left;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x11];
    unsigned char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140a85cf0_right) == 0x20, "Struct_140a85cf0_right layout");
}

extern "C" void std_write_82b80(void* os, const char* s);  // 140382b80
extern "C" void std_vector_Xlength_0ef10();  // 14010ef10
extern "C" void std_vector_std_string_Reallocate(void* vec, unsigned long long n);  // 140a7f5f0
extern "C" void std_vector_std_string_Emplace_reallocate_0e5e0(void* vec, void* where, void* val);  // 14010e5e0
extern "C" void std_string_assign_0d1b0(void* str, const void* data, unsigned long long len);  // 14010d1b0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

namespace {
struct Str {
    char* buf;  // SSO union: inline buffer overlays the first 16 bytes
    char pad[8];
    unsigned long long size;
    unsigned long long cap;
    ~Str() {
        if (cap >= 0x10) {
            char* p = *(char**)this;
            unsigned long long sz = cap + 1;
            if (sz >= 0x1000) {
                char* hdr = *(char**)(p - 8);
                sz += 0x27;
                if ((unsigned long long)(p - hdr - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                p = hdr;
            }
            operator_delete_sized(p, sz);
        }
    }
};
}

extern "C" unsigned long long* sub_140a85cf0(Struct_140a85cf0_a1* self /* src: GUESS (high) */, Struct_140a85cf0_a2* a2) {
    char type = self->type;
    if (type) {
        if (type != 7) {
            std::ostringstream oss;
            std_write_82b80(&oss, "in Json::Value::getMemberNames(), value must be objectValue");
            _wassert(L"false && oss.str().c_str()", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xDE8);
            abort();
        }
        unsigned long long vec[3] = {0, 0, 0};
        unsigned long long n = ((unsigned long long*)self->members)[1];
        if (n) {
            if (n > 0x7FFFFFFFFFFFFFFULL)
                std_vector_Xlength_0ef10();
            std_vector_std_string_Reallocate(vec, n);
        }
        char** head = *(char***)self->members;
        Struct_140a85cf0_node* node = (Struct_140a85cf0_node*)head[0];
        while ((char**)node != head) {
            Str tmp;
            tmp.size = 0;
            tmp.cap = 0xF;
            *(char*)&tmp = 0;
            std_string_assign_0d1b0(&tmp, ((char**)node)[4], node->policyAndLength >> 2);
            if (vec[2] == vec[1]) {
                std_vector_std_string_Emplace_reallocate_0e5e0(vec, (void*)vec[1], &tmp);
            } else {
                unsigned long long* dst = (unsigned long long*)vec[1];
                dst[0] = ((unsigned long long*)&tmp)[0];
                dst[1] = ((unsigned long long*)&tmp)[1];
                dst[2] = ((unsigned long long*)&tmp)[2];
                dst[3] = ((unsigned long long*)&tmp)[3];
                tmp.cap = 0xF;
                *(char*)&tmp = 0;
                vec[1] += 0x20;
            }
            Struct_140a85cf0_right* right = (Struct_140a85cf0_right*)((char**)node)[2];
            if (right->isNil) {
                Struct_140a85cf0_i* i = (Struct_140a85cf0_i*)((char**)node)[1];
                while (!i->isNil) {
                    if ((char**)node != (char**)i->right)
                        break;
                    node = (Struct_140a85cf0_node*)i;
                    i = (Struct_140a85cf0_i*)i->next;
                }
                node = (Struct_140a85cf0_node*)i;
            } else {
                node = (Struct_140a85cf0_node*)right;
                for (Struct_140a85cf0_j* j = (Struct_140a85cf0_j*)right->left; !j->isNil; j = (Struct_140a85cf0_j*)j->left)
                    node = (Struct_140a85cf0_node*)j;
            }
        }
        a2->begin = vec[0];
        a2->end = vec[1];
        a2->capacityEnd = vec[2];
    } else {
        a2->begin = 0;
        a2->end = 0;
        a2->capacityEnd = 0;
    }
    return (unsigned long long*)a2;
}

// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (iterates 0x18-byte entries at self+0x618, destroys live values at entry+0x10, zeroes count and point)
// Clears the 0x18-byte entry array at a1+0x618 (calling sub_1404e2090 per live entry), then zeroes the count/pointer fields.

namespace {
// Struct_1404e1f50_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e1f50_self_2 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_1404e1f50_self_2) == 0x8, "Struct_1404e1f50_self_2 layout");
}

namespace {
// Struct_1404e1f50_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e1f50_entry {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // +08
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1404e1f50_entry) == 0x18, "Struct_1404e1f50_entry layout");
}

namespace {
// Struct_1404e1f50_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTHashMap (confidence: medium), field names from there)
struct Struct_1404e1f50_self {
    unsigned char _pad_0[0xC];
    int good;  // 0C
    unsigned char _pad_10[0x608];
    char* unk618;  // 618
};
static_assert(sizeof(Struct_1404e1f50_self) == 0x620, "Struct_1404e1f50_self layout");
}
extern "C" void EmptyFunction_e2090();  // 1404e2090

extern "C" void sub_1404e1f50(Struct_1404e1f50_self* self /* src: GUESS (medium) */) {
    try {
        char* entry = self->unk618;  // src: GUESS (medium)
        if (entry) {
            int remaining = ((Struct_1404e1f50_self_2*)self)->unk04;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (((Struct_1404e1f50_entry*)entry)->unk10) {
                        ((void (*)(void*, void*))EmptyFunction_e2090)(entry, (char*)&((Struct_1404e1f50_entry*)entry)->unk08[0]);
                        ((Struct_1404e1f50_entry*)entry)->unk10 = 0;
                    }
                    entry += 0x18;
                } while (remaining);
            }
            *(long long*)&((Struct_1404e1f50_self_2*)self)->unk04 = 0;
            self->unk618 = 0;
            self->good = 0;
        } else {
            *(long long*)&((Struct_1404e1f50_self_2*)self)->unk04 = 0;
            self->good = 0;
        }
    } catch (...) {
        throw;
    }
}

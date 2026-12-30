// name: bnet::HeaderTable::SetSize  // src: GUESS (confidence: medium) (Reset a 0x48-byte element array: destroy old elements, free, allocate and zero new ones)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reset a 0x48-byte element array: destroy old elements, free, allocate and zero new ones.

namespace {
// Struct_141344410_raw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141344410_raw {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141344410_raw) == 0x28, "Struct_141344410_raw layout");
}

namespace {
// Struct_141344410_c: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141344410_c {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    unsigned char _pad_28[0x20];
};
static_assert(sizeof(Struct_141344410_c) == 0x48, "Struct_141344410_c layout");
}
extern "C" void sub_141344410(void* self, long long newCount);

extern "C" void sub_141344410(void* self /* src: GUESS (medium) */, long long newCount /* src: GUESS (medium) */) {
    long long* p = (long long*)self;
    long long oldTable = p[2];
    if (oldTable) {
        long long remaining = p[1];
        if (remaining) {
            char* cursor = (char*)oldTable;
            do {
                if (cursor)
                    sub_141344410(cursor + 0x28, 0);
                cursor += 0x48;
                --remaining;
            } while (remaining);
        }
        (*(void (**)(void*, void*))(*(char**)*(void**)self + 8))(*(void**)self, (void*)oldTable);
    }
    if (newCount) {
        Struct_141344410_raw* raw = (Struct_141344410_raw*)(*(void* (**)(void*, long long))(*(char**)*(void**)self))(*(void**)self, 0x48 * newCount);
        Struct_141344410_c* c = (Struct_141344410_c*)&raw->unk20;
        long long n = newCount;
        do {
            *(int*)((char*)c - 0x20) = 1;
            *(long long*)((char*)c - 0x18) = 0;
            *(long long*)((char*)c - 0x10) = 0;
            *(long long*)((char*)c - 0x8) = 0;
            c->unk00 = 0;
            c->unk08 = 0;
            c->unk10 = 0;
            c->unk18 = 0;
            c->unk20 = 0;
            ++c;
            --n;
        } while (n);
        p[2] = (long long)raw;
    } else {
        p[2] = 0;
    }
    p[1] = newCount;
}

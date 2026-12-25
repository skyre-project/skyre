// name: GArrayDataBase<GFxButtonAction>::Resize  // src: GUESS (confidence: low) (sets the size, destroys or clears the elements between and makes the block larger or smaller)

namespace {
// Struct_140ddb190_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ddb190_data_el {
    unsigned char unk00[0x18];          // 00
    unsigned char unk18[0x8];           // 18
};
}
struct SkyArr32 {
    char* data;
    unsigned long long size;
    unsigned long long cap;
};
extern "C" void sub_140dd70b0(void* p, unsigned long long n);
extern "C" void sub_140ddb050(void* self, void* self2, unsigned long long newcap);
extern "C" void sub_140ddb190(SkyArr32* a, unsigned long long n) {
    unsigned long long sz = a->size;
    if (n < sz) {
        sub_140dd70b0((char*)&((Struct_140ddb190_data_el*)a->data)[n], sz - n);
        if (n < (a->cap >> 1)) {
            sub_140ddb050(a, a, n);
        }
    } else if (n >= a->cap) {
        sub_140ddb050(a, a, n + (n >> 2));
    }
    a->size = n;
    if (n > sz) {
        unsigned long long cnt = n - sz;
        if (cnt) {
            unsigned long long* p = (unsigned long long*)&((Struct_140ddb190_data_el*)a->data)[sz].unk18[0];
            do {
                p[-2] = 0;
                p[-1] = 0;
                p[0] = 0;
                p += 4;
                --cnt;
            } while (cnt);
        }
    }
}

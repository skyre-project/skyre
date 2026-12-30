// name: png_set_filter  // src: LIBPNG (same string literals 0.638, 4 matched callees agree; declared png_set_filter)
// Row-filter setup on a PNG-style writer object (sub_1411993d0).

namespace {
// Struct_1411993d0_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411993d0_b {
    unsigned char _pad_0[0x1E4];
    unsigned int rowBytes;  // 1E4  src: GUESS (medium)
    unsigned char _pad_1E8[0x10];
    void* previousRow;                       // 1F8  src: GUESS (medium)
    void* rowBuffer;                       // 200  src: GUESS (medium)
    void* subRow;                       // 208  src: GUESS (medium)
    void* upRow;                       // 210  src: GUESS (medium)
    void* averageRow;                       // 218  src: GUESS (medium)
    void* paethRow;                       // 220  src: GUESS (medium)
    unsigned char _pad_228[0x2D];
    unsigned char filterType;  // 255  src: GUESS (low)
    unsigned char _pad_256[0x1BA];
    unsigned char mngFeatures;  // 410  src: GUESS (low)
    unsigned char _pad_411[0x7];
};
static_assert(sizeof(Struct_1411993d0_b) == 0x418, "Struct_1411993d0_b layout");
}
extern "C" void png_warning_a16f0(char* obj, const char* s);  // 1411a16f0
extern "C" void png_error(char* obj, const char* s);  // 1411a14b0
extern "C" void* png_malloc(char* ctx, unsigned size);  // 1411a6f40

extern "C" void sub_1411993d0(Struct_1411993d0_b* b, unsigned edx, unsigned char filterType /* src: GUESS (medium) */) {
    if (!b)
        return;
    if (((b->mngFeatures & 4) && edx == 0x40) || !edx) {
        switch (filterType) {
        case 0:
            goto L7;
        case 1:
            b->filterType = 0x10;
            break;
        case 2:
            b->filterType = 0x20;
            break;
        case 3:
            b->filterType = 0x40;
            break;
        case 4:
            b->filterType = 0x80;
            break;
        case 5:
        case 6:
        case 7:
            png_warning_a16f0((char*)b, "Unknown row filter for method 0");
        L7:
            b->filterType = 8;
            break;
        default:
            b->filterType = filterType;
            break;
        }
        if (b->rowBuffer) {
            if ((b->filterType & 0x10) && !b->subRow) {
                unsigned char* p = (unsigned char*)png_malloc((char*)b, b->rowBytes + 1);
                b->subRow = p;
                *p = 1;
            }
            if ((b->filterType & 0x20) && !b->upRow) {
                if (b->previousRow) {
                    unsigned char* p = (unsigned char*)png_malloc((char*)b, b->rowBytes + 1);
                    b->upRow = p;
                    *p = 2;
                } else {
                    png_warning_a16f0((char*)b, "Can't add Up filter after starting");
                    b->filterType &= 0xdf;
                }
            }
            if ((b->filterType & 0x40) && !b->averageRow) {
                if (b->previousRow) {
                    unsigned char* p = (unsigned char*)png_malloc((char*)b, b->rowBytes + 1);
                    b->averageRow = p;
                    *p = 3;
                } else {
                    png_warning_a16f0((char*)b, "Can't add Average filter after starting");
                    b->filterType &= 0xbf;
                }
            }
            if ((b->filterType & 0x80) && !b->paethRow) {
                if (b->previousRow) {
                    unsigned char* p = (unsigned char*)png_malloc((char*)b, b->rowBytes + 1);
                    b->paethRow = p;
                    *p = 4;
                } else {
                    png_warning_a16f0((char*)b, "Can't add Paeth filter after starting");
                    b->filterType &= 0x7f;
                }
            }
            if (!b->filterType)
                b->filterType = 8;
        }
    } else {
        png_error((char*)b, "Unknown custom filter method");
    }
}

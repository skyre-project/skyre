// name: BSPlatform::ScanRecordsForMatch  // src: GUESS (confidence: low) (scans 0x40-stride array for a pairwise match)
// Scans a 0x40-stride array (built by sub_140603f30) for a matching element; the array is destroyed on exit.
#include <windows.h>

namespace {
// Struct_140611540_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140611540_data_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_140611540_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140611540_elem {
    unsigned char _pad_0[0x28];
    unsigned char version[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140611540_elem) == 0x30, "Struct_140611540_elem layout");
}

struct Rec;

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */);  // 140584b00
extern "C" bool sub_140603f30(void* arr /* src: GUESS (medium) */);
extern "C" char* BSTArrayBase_ctor(void* field /* src: GUESS (low) */);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* p /* src: GUESS (low) */);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* self /* src: GUESS (low) */);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (medium) */);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* p /* src: GUESS (low) */);  // 140ce0f30
extern "C" void* Rec_ctor_e7ac0(void* self /* src: GUESS (medium) */, const void* o /* src: GUESS (medium) */);  // 140ce7ac0
extern "C" char sub_140611ac0(void* lhs /* src: GUESS (medium) */, void* rhs /* src: GUESS (medium) */);
extern "C" void DestroyContentIdWithVersion(void* elem /* src: GUESS (medium) */);  // 140603ce0

namespace {
struct Arr {
    char* data;
    unsigned long long extra;
    unsigned cnt;
    ~Arr() {
        char* base = data;
        if (base) {
            unsigned n = cnt;
            if (n) {
                do {
                    DestroyContentIdWithVersion(base);
                    base += 0x40;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(this);
            cnt = 0;
        }
        BSTArrayBase_dtor_e0ca0(&cnt);
        BSTArrayHeapAllocator_dtor(this);
    }
};
}

extern "C" unsigned char sub_140611540() {
    Arr arr;  // src: GUESS (medium)
    unsigned char found = 0;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)

    BSTArrayHeapAllocator_ctor(&arr);
    BSTArrayBase_ctor(&arr.cnt);
    bool ok = sub_140603f30(&arr);  // src: GUESS (medium)
    if (ok && arr.cnt) {
        do {
            Struct_140611540_elem* elem = (Struct_140611540_elem*)&((Struct_140611540_data_el*)arr.data)[(unsigned long long)index];  // src: GUESS (medium)
            // ONE 0x40 element copy (retail rsp0-0x88): keyA (+0x0) and keyB (+0x28, rsp0-0x60); sub_140603ce0 destroys both
            struct {
                char a[40];
                char b[24];
            } el;  // src: GUESS (low)
            char(&keyA)[40] = el.a;  // src: GUESS (low)
            char(&keyB)[24] = el.b;  // src: GUESS (low)
            char keyC[32];  // src: GUESS (low)
            char keyD[64];  // src: GUESS (low)
            BSPlatform_ContentId_ContentId_Copy(keyA, elem);
            Rec_ctor_e7ac0(keyB, &elem->version);
            Rec_ctor_e7ac0(keyC, keyB);
            BSPlatform_ContentId_ContentId_Copy(keyD, keyA);
            if (sub_140611ac0(keyD, keyC)) {
                DestroyContentIdWithVersion(&el);
                found = 1;
                break;
            }
            DestroyContentIdWithVersion(&el);
            ++index;
        } while (index < arr.cnt);
    }
    return found;  // src: GUESS (low)
}

// name: BSPlatform::BSAsyncRequestMap::SetRequestName  // src: GUESS (confidence: medium) (finds the request by its id and stores a name and the name's CRC; callers pass the name of the function that started it)
// sub_1412b1d50 -- p = sub_1412b2b60(a); if (p) { BSFixedString tmp(name) [sub_140eb0f90]; p->+0x38 = tmp
// [sub_140eb1250]; ~tmp [sub_140eb1100]; sub_140ce2240(p+0x40, *(p+0x38), 0); }

namespace {
// Struct_1412b1d50_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b1d50_p {
    unsigned char _pad_0[0x38];
    void* requestName;                        // 38  src: GUESS (medium)
    unsigned char requestNameCrc[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b1d50_p) == 0x48, "Struct_1412b1d50_p layout");
}
extern "C" char* BSPlatform_BSAsyncRequestMap_Find(void*);  // 1412b2b60
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void BSFixedString_MoveAssign(void*, void*);  // 140eb1250
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void BSCRC32_GenerateCRC_e2240(void*, void*, int);  // 140ce2240

namespace {
struct TmpStr {
    void* v[2];
    ~TmpStr() { BSFixedString_Release(this); }
};
}

extern "C" void sub_1412b1d50(void* a, const char* name, unsigned long long unused3, unsigned long long unused4) {
    Struct_1412b1d50_p* p = (Struct_1412b1d50_p*)BSPlatform_BSAsyncRequestMap_Find(a);
    if (p) {
        {
            TmpStr tmp;
            void* r = BSFixedString_ctor_b0f90(&tmp, name);
            BSFixedString_MoveAssign(&p->requestName, r);
        }
        BSCRC32_GenerateCRC_e2240(&p->requestNameCrc, p->requestName, 0);
    }
}

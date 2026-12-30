// name: GTextureImplNode::CallRecreate_1411a4740  // src: GUESS (confidence: medium) (asks the change handler, or each of an array, to make the texture again; whether one could)
// sub_1411a4740: virtual-dispatch query over child list at +0x30 (flag at +0x28), returns bool

namespace {
// Struct_1411a4740_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a4740_self {
    unsigned char _pad_0[0x28];
    unsigned char isArray[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* singleHandler;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1411a4740_self) == 0x38, "Struct_1411a4740_self layout");
}

namespace {
// Struct_1411a4740_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a4740_arr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned long long count;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a4740_arr) == 0x10, "Struct_1411a4740_arr layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1411a4740(Struct_1411a4740_self* self) {
    void* queryTarget = (*(void* (**)(void*))(*(char**)self + 0x30))(self);
    if (*(char*)&self->isArray) {
        Struct_1411a4740_arr* arr = (Struct_1411a4740_arr*)self->singleHandler;
        unsigned int i = 0;
        if (arr->count != 0) {
            do {
                char* data = (char*)arr->entries;
                void* elem = ((void**)data)[(unsigned long long)i];
                bool r = (*(bool (**)(void*, void*))(*(char**)elem + 0x10))(elem, queryTarget);
                if (r) return true;
                arr = (Struct_1411a4740_arr*)self->singleHandler;
                i++;
            } while ((unsigned long long)i < arr->count);
        }
        return false;
    }
    void* singleHandler = self->singleHandler;
    return singleHandler && (*(bool (**)(void*, void*))(*(char**)singleHandler + 0x10))(singleHandler, queryTarget);
}

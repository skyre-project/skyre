// name: CopyCountedReference  // src: GUESS (confidence: low) (copies two words and a reference-counted pointer, RefCountImpl::AddRef on the pointer)
// Copy constructor of a record of two plain words and a counted pointer.
extern "C" void RefCountImpl_AddRef(void* object);  // 140cf31e0: RefCountImpl::AddRef

namespace {
struct CountedRecord {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* object;                       // 10
};
}

extern "C" CountedRecord* sub_140d3d7f0(CountedRecord* self, const CountedRecord* source) {
    self->unk00 = source->unk00;
    self->unk08 = source->unk08;
    if (source->object)
        RefCountImpl_AddRef(source->object);
    self->object = source->object;
    return self;
}

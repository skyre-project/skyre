// name: NiPointer<NiProperty>::NiPointer  // src: GUESS (confidence: high) (nulls one pointer; element constructor of the property smart pointer arrays in BSGeometry and NiGeometry)
// sub_140efce00 -- trivial ctor of a one-pointer holder (smart-pointer default ctor): *this = nullptr; returns this.
extern "C" void** sub_140efce00(void** self) {
    *self = 0;
    return self;
}

// name: GFxValue::ObjectInterface::PushBack  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cf6ab0 -- run a lookup into a temp Value (sub_140cf4ee0), apply it to the object at
// (obj - 0x20) (null stays null) via sub_140d6cd40, destroy the temp, return true.
extern "C" void GFxMovieRoot_GFxValue2ASValue(void*, void*, void*);  // 140cf4ee0
extern "C" void GASArrayObject_PushBack_6cd40(void*, void*);  // 140d6cd40
extern "C" void GASValue_dtor(void*);  // 140d0be30
extern "C" bool sub_140cf6ab0(void** a, char* obj, void* c) {
    char tmp[0x20];
    tmp[0] = 0;
    GFxMovieRoot_GFxValue2ASValue(*a, c, tmp);
    GASArrayObject_PushBack_6cd40(obj ? obj - 0x20 : 0, tmp);
    GASValue_dtor(tmp);
    return true;
}

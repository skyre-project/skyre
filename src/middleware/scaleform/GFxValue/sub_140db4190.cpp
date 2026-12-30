// name: GASCtorFunction::SetObjectPrototype  // src: GUESS (confidence: low) (slot 68 of the object interface at +20 gets the built-in prototype number 3)
// Gives the new object the prototype with the number 3 of the environment's built-in ones.

namespace {
// Struct_140db4190_environment: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db4190_environment {
    unsigned char _pad_0[0xF0];
    unsigned char stringContext[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db4190_environment) == 0xF8, "Struct_140db4190_environment layout");
}

namespace {
// Struct_140db4190_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db4190_object {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db4190_object) == 0x28, "Struct_140db4190_object layout");
}
struct GASStringContext {
    void* globalContext;  // 00
};

namespace {
constexpr int kPrototypeNumber = 3;
}

extern "C" void* GASGlobalContext_GetPrototype(void* globalContext, int number);  // 140d27de0: GASGlobalContext::GetPrototype

extern "C" void sub_140db4190(Struct_140db4190_object* object, Struct_140db4190_environment* environment) {
    void* objectInterface = &object->objectInterface;
    auto* strings = (GASStringContext*)&environment->stringContext;
    void* prototype = GASGlobalContext_GetPrototype(strings->globalContext, kPrototypeNumber);
    auto setPrototype = *(void (**)(void*, GASStringContext*, void*))(*(char**)objectInterface + 0x68);
    setPrototype(objectInterface, strings, prototype);
}

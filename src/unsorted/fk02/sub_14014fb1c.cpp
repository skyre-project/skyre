// name: IngredientItem::~IngredientItem`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x30) to scalar deleting destructor sub_14014fb70.
struct Opaque_14014fb1c_self;
extern "C" char* IngredientItem_dtor_4fb70(void* self, unsigned int flags) noexcept;  // 14014fb70

extern "C" char* sub_14014fb1c(Opaque_14014fb1c_self* self, unsigned int flags) noexcept {
    return IngredientItem_dtor_4fb70((char*)self - 0x30, flags);
}

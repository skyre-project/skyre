// name: Swap  // src: GUESS (confidence: high) (exchanges all members of two objects)
// Exchanges the contents of two objects.
namespace {
struct Object_140abd220 {
    char unk00[0x10];                   // 00
    char unk10[0x10];                   // 10
    char unk20[0x20];                   // 20
    char unk40;                         // 40
};
}  // namespace

extern "C" void sub_140abe070(void* first, void* second);
extern "C" void sub_140abe040(void* first, void* second);
extern "C" void hkStackTracer_CallTree_swap(void* first, void* second);  // 140ab2c10

extern "C" void sub_140abd220(Object_140abd220* first, Object_140abd220* second) {
    if (first == second)
        return;
    const char unk40 = first->unk40;
    first->unk40 = second->unk40;
    second->unk40 = unk40;
    sub_140abe070(first->unk00, second->unk00);
    sub_140abe040(first->unk10, second->unk10);
    hkStackTracer_CallTree_swap(first->unk20, second->unk20);
}

// name: AppResourceCaching::RegisterNameList  // src: GUESS (confidence: medium) (Hands a setting's comma separated file list to Manager::RegisterName; callers pass the essential and unessential cache lists)
// sub_14063bef0 -- runs the comma-separated-list parser sub_14063c4e0 over a1 with an
// empty (stateless) per-token functor; the functor temporary carries no data, so retail
// passes the address of an untouched home slot and tail-jumps.
struct Opaque_14063bef0_list;
namespace {
struct Functor {};
}
// Known name: BSResource_ParseCommaSeparatedResourceList (comment only).
extern "C" void AppResourceCaching_Manager_RegisterName(void* cursor, const Functor& f);  // 14063c4e0

extern "C" void sub_14063bef0(Opaque_14063bef0_list* list /* src: GUESS (low) */) {
    AppResourceCaching_Manager_RegisterName(list, Functor());
}

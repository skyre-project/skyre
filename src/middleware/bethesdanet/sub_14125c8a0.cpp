// name: LegalDocument::Set  // src: GUESS (confidence: medium) (14125c310 calls it; FO4_PDB names its parameter arLegalDocument)
// Takes over a legal document of Bethesda.net: its kind, name, title and, if the library has it already, its text.
#include <string.h>
#include "bnet_support.h"
#include "bs_game_free.h"
#include "global_names.h"  // global names

enum class DocumentKind : int { kTermsOfService,
                                kCodeOfConduct,
                                kPrivacyPolicy,
                                kLicenseAgreement,
                                kBeta,
                                kOther };
struct LegalDocument {
    int version;                        // 00
    DocumentKind kind;                  // 04
    BSString unk08;                     // 08
    BSString name;                      // 18
    BSString title;                     // 28
    char* text;                         // 38  belongs to this object
};
static_assert(offsetof(LegalDocument, text) == 0x38, "LegalDocument layout");
struct SharedText {
    void* unk00;                        // 00
    const char* text;                   // 08
};
struct ServerDocument {
    char unk000[0x68];                  // 000
    int version;                        // 068
    int unk06c;                         // 06c
    bnet::FixedString<2048> title;      // 070
    bnet::FixedString<32> name;         // 890
    bnet::FixedString<32> unk8d0;       // 8d0
    void* unk910;                       // 910
    const SharedText* text;             // 918
    void* unk920;                       // 920
    bool hasText;                       // 928
};
static_assert(offsetof(ServerDocument, title) == 0x70 && offsetof(ServerDocument, name) == 0x890, "ServerDocument layout");
static_assert(offsetof(ServerDocument, unk8d0) == 0x8D0 && offsetof(ServerDocument, text) == 0x918, "ServerDocument layout");
static_assert(offsetof(ServerDocument, hasText) == 0x928, "ServerDocument layout");

extern "C" void* MemoryManager_Allocate_0ba30(size_t bytes) throw(...);  // 14010ba30: operator new[]
extern "C" void OwnedBuffer_Set(char** ownedText, char* newText) throw(...);  // 14125cc80: std::unique_ptr::reset

static __forceinline DocumentKind KindOf(const char* name) {
    if (!name || !name[0])
        return DocumentKind::kOther;
    if (_stricmp(name, "ToS") == 0)
        return DocumentKind::kTermsOfService;
    if (_stricmp(name, "CoC") == 0)
        return DocumentKind::kCodeOfConduct;
    if (_stricmp(name, "PP") == 0)
        return DocumentKind::kPrivacyPolicy;
    if (_stricmp(name, "EULA") == 0)
        return DocumentKind::kLicenseAgreement;
    if (_stricmp(name, "BETA") == 0)
        return DocumentKind::kBeta;
    return DocumentKind::kOther;
}

static __forceinline void Clear(LegalDocument* self) {
    self->version = -1;
    self->kind = DocumentKind::kOther;
    BSString_Set_0d710(&self->unk08, str_Empty_19, 0);
    BSString_Set_0d710(&self->name, str_Empty_19, 0);
    BSString_Set_0d710(&self->title, str_Empty_19, 0);
    char* oldText = self->text;
    self->text = nullptr;
    if (oldText)
        GameFree(oldText);
}

extern "C" void sub_14125c8a0(LegalDocument* self, const ServerDocument* document) noexcept {
    Clear(self);
    self->version = document->version;
    self->kind = KindOf(document->name.Get());
    BSString_Set_0d710(&self->unk08, document->unk8d0.Get(), 0);
    BSString_Set_0d710(&self->name, document->name.Get(), 0);
    BSString_Set_0d710(&self->title, document->title.Get(), 0);
    if (!document->hasText || !document->text)
        return;
    const char* text = document->text->text;
    if (!text || !text[0])
        return;
    size_t room = strlen(text) + 1;
    OwnedBuffer_Set(&self->text, (char*)MemoryManager_Allocate_0ba30(room));
    strcpy_s(self->text, room, document->text->text);
}

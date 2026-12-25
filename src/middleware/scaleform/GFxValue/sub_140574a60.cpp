// name: LoginMenu::OnLegalDocumentsAnswer  // src: GUESS (confidence: medium) (takes over the list of documents of an answer and shows it)
// Takes over the documents that the player has to accept and shows them.
#include "bs_game_types.h"
#include "shared_result.h"

namespace {
struct Document;
struct Answer {
    char unk00[0x18];                   // 00
    int error;                          // 18
    char unk1c[0x1C];                   // 1c
    BSTArray<Document> documents;       // 38
};
static_assert(offsetof(Answer, documents) == 0x38, "layout");
struct LoginMenu {
    char unk00[0xB0];                   // 00
    BSTArray<Document> documents;       // b0
};
static_assert(offsetof(LoginMenu, documents) == 0xB0, "layout");
}

extern "C" bool BSTArray_ContentReference_Assign(const BSTArray<Document>* from, BSTArray<Document>* to);  // 140575240: copies the array
extern "C" void ContentMenu_ShowEULA(LoginMenu* self, bool isRequested);  // 140572190: shows the documents

extern "C" void sub_140574a60(LoginMenu* self, SharedResult<Answer>* answer, bool* isError) {
    if ((*answer)->error) {
        *isError = true;
    } else {
        if ((*answer)->documents.size)
            BSTArray_ContentReference_Assign(&(*answer)->documents, &self->documents);
        ContentMenu_ShowEULA(self, true);
    }
    answer->~SharedResult();
}

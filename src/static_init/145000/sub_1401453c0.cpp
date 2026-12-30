// name: UI_bannerEntry::~UI_bannerEntry  // src: GUESS (confidence: high) (resets vptr to UI_bannerEntry then UI_listEntry, frees entry array, calls base dtor, optional sized )
// sub_1401453c0: UI_bannerEntry deleting destructor (frees entry array, resets vptr to UI_listEntry, base dtor, optional sized delete).
#include "types/UI_element.h"
#include "types/UI_bannerEntry.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" char DAT_141b5bcc8[];
extern "C" char DAT_141b5bb88[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_1401453c0(unsigned long long* self, char flags) {
    UI_bannerEntry* const self_ = (UI_bannerEntry*)self;
    self[0] = (unsigned long long)UI_bannerEntry_vftable;
    unsigned long long extraBuffer = *(unsigned long long*)&self_->tagsBegin;
    if (extraBuffer) {
        if (((self_->unk160 - extraBuffer) & ~7ULL) >= 0x1000) {
            if (extraBuffer - *(unsigned long long*)(extraBuffer - 8) - 8 > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            extraBuffer = *(unsigned long long*)(extraBuffer - 8);
        }
        ((void (*)(void*))operator_delete_sized)((void*)extraBuffer);
        *(unsigned long long*)&self_->tagsBegin = 0;
        *(unsigned long long*)&self_->tagsEnd = 0;
        self_->unk160 = 0;
    }
    self[0] = (unsigned long long)UI_listEntry_vftable;
    self_->Destruct();
    if (flags & 1)
        operator_delete_sized((void*)self, 0x178);
    return self;
}

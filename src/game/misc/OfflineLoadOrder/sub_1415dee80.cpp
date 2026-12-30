// name: OfflineLoadOrder::OnPointerMoved  // src: GUESS (confidence: medium) (vtable slot 0xF of the RTTI class OfflineLoadOrder; gets a hit record, chooses the row under the pointer and fades the description box)
// sub_1415dee80: the pointer is over a part of the load order page. Over a row of the list: chooses that row and gives the
// list the focus. Over the description box: gives the box the focus and fades it in. Anywhere else the list keeps the focus.
#include "types/DescriptionBox.h"
#include "types/OfflineLoadOrder.h"
#include "types/LoadOrderBox.h"
#include "ui_hit.h"
#include "ui_tween.h"

namespace {

// Values of ui::Hit::kind and ui::Hit::part; src: GUESS (confidence: medium) (what this page does with them)
enum { kKind_ListRow = 3,
       kKind_Description = 0xC };
enum { kPart_Description = 3 };

// Values of OfflineLoadOrder::unk70; src: GUESS (confidence: high)
enum { kFocus_List = 0,
       kFocus_Description = 1 };

const float kDimmed = 0.6f;  // src: GUESS (confidence: high)
const float kFadeSeconds = 0.15f;  // src: GUESS (confidence: high)

}  // namespace

extern "C" void sub_1415dee80(OfflineLoadOrder* page /* src: GUESS (high) */, const ui::Hit* hit /* src: GUESS (medium) */) {
    const bool overRow = hit->kind == kKind_ListRow;  // src: GUESS (medium)
    if (!overRow && (hit->kind == kKind_Description || hit->part == kPart_Description)) {
        if (page->focusedPart != kFocus_Description) {
            page->focusedPart = kFocus_Description;
            ui::TweenAt(&page->descriptionBox->brightness).MoveTo(1.0f, 5, kFadeSeconds);
        }
        return;
    }

    page->focusedPart = kFocus_List;
    if (overRow) {
        page->loadOrderBox->SetFocusIndex(hit->index);
        page->ToggleSelectedMod();
    }
    ui::TweenAt(&page->descriptionBox->brightness).Set(kDimmed, 3);
}

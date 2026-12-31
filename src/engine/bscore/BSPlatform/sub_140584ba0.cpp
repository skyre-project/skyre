// name: BSPlatform::BSUserContent::BSUserContent(const BSUserContent&)  // src: GUESS (confidence: high) (stores the vtable of .?AVBSUserContent@BSPlatform@@ (DAT_1418f0928) and copies every member of the 0x2A8-byte object member by member, as a compiler-made copy constructor does)
// sub_140584ba0: copy-constructs a BSUserContent (one creation of the Creations / Bethesda.net catalogue): its strings,
// shared pointers and arrays are copied deeply, the rest word for word.
#include "bs_user_content.h"

BSPlatform::BSUserContent::BSUserContent(const BSUserContent& other)
    : vtbl(other.vtbl), title(other.title), description(other.description), overview(other.overview),
      authorName(other.authorName), authorId(other.authorId), unk058(other.unk058), unk068(other.unk068),
      lastUpdated(other.lastUpdated), downloadFilePath(other.downloadFilePath), version(other.version),
      unk0B0(other.unk0B0), authorPrice(other.authorPrice), unk0C8(other.unk0C8), contentId(other.contentId),
      unk0F8(other.unk0F8), unk100(other.unk100), isPublished(other.isPublished), unk102(other.unk102),
      unk103(other.unk103), isOwned(other.isOwned), isPurchased(other.isPurchased),
      isAuthorOfficial(other.isAuthorOfficial), isAuthorVerified(other.isAuthorVerified), unk108(other.unk108),
      isDeleted(other.isDeleted), isModerated(other.isModerated), isBookmarked(other.isBookmarked), unk10C(other.unk10C),
      unk10D(other.unk10D), unk10E(other.unk10E), isAuthor(other.isAuthor), isEditable(other.isEditable),
      isMarketplace(other.isMarketplace), isAchievementFriendly(other.isAchievementFriendly),
      defaultLocale(other.defaultLocale), unk118(other.unk118), unk120(other.unk120), unk130(other.unk130),
      fileSize(other.fileSize), unk140(other.unk140), unk148(other.unk148), unk150(other.unk150), unk154(other.unk154),
      likes(other.likes), bookmarks(other.bookmarks), unk168(other.unk168), unk170(other.unk170), unk178(other.unk178),
      updateTime(other.updateTime), publishTime(other.publishTime), previewImage(other.previewImage),
      coverImage(other.coverImage), detailedImages(other.detailedImages), platforms(other.platforms),
      categories(other.categories), requiredMods(other.requiredMods), requiredDlc(other.requiredDlc),
      releaseNotes(other.releaseNotes), bundleItems(other.bundleItems), price(other.price) {
    SKD_FN(140584ba0);
}

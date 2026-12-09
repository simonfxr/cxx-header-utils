#include <hu/compiler.h>

#if defined(__clang__) && defined(_MSC_VER)
#    if !HU_COMP_CLANG_P || HU_COMP_MSVC_P || defined(HU_COMP_MSVC) || HU_MSVC_VERSION
#        error "clang-cl must be identified as Clang, not MSVC"
#    endif
#endif

#if defined(__clang__) && (!HU_COMP_GNUC_P || !HU_COMP_GNULIKE_P || !HU_GNUC_VERSION)
#    error "clang takes the GNU dialect, also where it does not define __GNUC__"
#endif

int
main()
{
    return 0;
}

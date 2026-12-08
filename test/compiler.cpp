#include <hu/compiler.h>

#if defined(__clang__) && defined(_MSC_VER)
#    if !HU_COMP_CLANG_P || HU_COMP_MSVC_P || defined(HU_COMP_MSVC) || HU_MSVC_VERSION
#        error "clang-cl must be identified as Clang, not MSVC"
#    endif
#endif

int
main()
{
    return 0;
}

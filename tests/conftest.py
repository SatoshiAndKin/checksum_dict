from importlib.machinery import ExtensionFileLoader

import checksum_dict._utils
import checksum_dict.base
import checksum_dict.default


for module in (checksum_dict._utils, checksum_dict.base, checksum_dict.default):
    if not isinstance(module.__spec__.loader, ExtensionFileLoader):
        raise RuntimeError(f"Tests require a compiled {module.__name__} module")

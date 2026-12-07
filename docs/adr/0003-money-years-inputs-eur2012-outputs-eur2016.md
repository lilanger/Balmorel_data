# Money years: inputs in EUR2012, outputs in EUR2016

All money values in the base data are in euros at the 2012 price level (EUR2012), which is what parameter descriptions call "Money". Results are reported in EUR2016: the framework multiplies money outputs such as `OBJ_YCR`, `ECO_*` and the electricity, heat and hydrogen prices by `OMONEY`, which `OMONEY.inc` sets to 1.022 (EUR2012 to EUR2016).

We chose EUR2012 because most money inputs already use it: fuel prices (`FUELPRICE.inc`), transmission investment costs (`XINVCOST.inc`) and the Danish Energy Agency technology costs, which are converted from EUR2020 by the factor 0.94162 (`GDATA_renewable.inc`) or from EUR2015 by 0.98 (older rows of `GDATA.inc`). Only files that deviate need to change.

Values from a source in another currency or price year are converted when the file is written, not in the model. Other currencies use the annual average market exchange rate of the source's price year (ECB reference rates). Price levels follow the chain already used for the technology costs: the DEA price index to EUR2020 (note N in the DEA technology data sheets), then 0.94162 to EUR2012. Each file with money values states its unit and money year in a comment (for example `* Units: EUR12/t CO2`), together with the source's own currency, price year and the factors applied.

import pandas as pd

def concatenateTables(df1: pd.DataFrame, df2: pd.DataFrame) -> pd.DataFrame:
    df1=pd.concat([df1,df2],ignore_index="True")#concatenation 
    #pd.concat(objs, axis=0, join='outer', ignore_index=False, keys=None)
    return df1
